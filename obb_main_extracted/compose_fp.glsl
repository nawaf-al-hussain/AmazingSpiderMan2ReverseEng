// Do not modify this file directly, plz check *.gx
// -*- mode: c++; -*-
// common.h
#define SHADER_DEVICE_HI_END  0
#define SHADER_DEVICE_HI      10
#define SHADER_DEVICE_MID     20
#define SHADER_DEVICE_LOW     30
#define SHADER_DEVICE_LOW_END 40

// what is Shader_*** macro ?
// It is macro defined in CCustomColladaFactory
// so we can modify it from xml config

// shader running only in win32 version
#ifndef Shader_Win32
#  define Shader_Win32 0
#endif


//	[yqq]
//	What a shit fuck ugly funny bug.
//	"#if Shader_Device >= SHADER_DEVICE_LOW" will crash on ip5s/ip5c in textured_vs.glsl.
//	Because Shader_Device is undefined.
//	BUT...why other gx include common.h is OK !!!???
// performance scale, 0 is the highest level. bigger then lower
// [hxb] It was because your colladafactory.xml missing "Device" in "Shader" section.
#ifndef Shader_Device
#  define Shader_Device 0
#endif

// [phitt] Should add this flag manualy in Colladafactory.xml
#ifndef Shader_UseConstant
# define Shader_UseConstant 0
#endif

#ifndef Shader_Debug
#  define Shader_Debug 0
#endif

//#if Shader_Win32
//# undef Shader_Debug
//# define Shader_Debug 1 // Force enable debug
//#endif

// shader running only in editor (atlasing)
#ifndef Shader_Editor
# define Shader_Editor 0
#endif

// Alpha split from original texture (ETC)
#ifndef Shader_SplitAlphaTex
#  define Shader_SplitAlphaTex 0
#endif

#ifndef Shader_UseTexBias
#  define Shader_UseTexBias 0
#endif

#if (defined GLITCH_USE_BIAS) || (defined GLITCH_FORCE_USE_BIAS) // force bias
#  undef Shader_UseTexBias
#  define Shader_UseTexBias 1
#endif

#ifndef Shader_SunOcclusion
# define Shader_SunOcclusion 0
#endif

////////////////////////////////////////////////// Macros

#define SATURATE(x) clamp((x), 0.0, 1.0)

////////////////////////////////////////////////// ALL
#ifdef DCC_MAX
#  define _C(SEM) : SEM
#else
#  define _C(_)
#endif

/*
  Use GLshort for UV, see options in data/game/convert_meshes.py, 
  params +=' geometry_texture_format=SHORT '
  comment it if using float for uv.
*/
#ifndef DCC_MAX
//#  define USE_TEX_MAT
#endif

#ifdef USE_TEX_MAT
#  define DECL_TEX_COORD(coord, coord_scaleoffset) uniform MEDIUMP vec4 coord_scaleoffset; attribute MEDIUMP vec2 coord
#  define TEX_COORD(coord, coord_scaleoffset) (coord*coord_scaleoffset.xy+coord_scaleoffset.zw)
#else
#  define DECL_TEX_COORD(coord, _) attribute MEDIUMP vec2 coord
#  define TEX_COORD(coord, _) coord
#endif




////////////////////////////////////////////////// FRAGMENT

///////////////////////////// Presicion
#define LOWP lowp
#define MEDIUMP mediump

#ifdef GL_FRAGMENT_PRECISION_HIGH
#  define HIGHP highp
#else
#  define HIGHP mediump
#endif

///////////////////////////// Common uniform
uniform HIGHP mat4 wvp;
uniform HIGHP mat4 worldviewt;
uniform HIGHP mat4 worldviewit;
uniform HIGHP mat4 view;
uniform HIGHP mat4 viewt;
uniform HIGHP mat4 viewi;
uniform HIGHP mat4 viewit;
uniform HIGHP mat4 world;
uniform HIGHP mat4 worldi;
uniform HIGHP mat4 worldit;
uniform HIGHP mat4 viewprojection;

uniform HIGHP vec3 EyePos;
uniform HIGHP vec3 EyePosOs;
uniform LOWP vec3 LightDir; // !Notice, LightDir not normalized in glitch!
uniform LOWP vec3 LightDirOs;
uniform MEDIUMP vec4 LightColorMultiplied;
uniform LOWP vec4 LightColor;

#define SAMPLERCUBE(x) uniform LOWP samplerCube x
#define SAMPLER2D_RAW(x) uniform LOWP sampler2D x

#if Shader_SplitAlphaTex

#  if Shader_UseTexBias

#    define SAMPLER2D(x, x_bias, x_alpha) uniform LOWP sampler2D x; uniform LOWP sampler2D x_alpha; uniform LOWP float x_bias
#    define SAMPLER2D_NOALPHA(x, x_bias) uniform LOWP sampler2D x; uniform LOWP float x_bias

#  else // !Shader_UseTexBias

#    define SAMPLER2D(x, _, x_alpha) uniform LOWP sampler2D x; uniform LOWP sampler2D x_alpha
#    define SAMPLER2D_NOALPHA(x, _) uniform LOWP sampler2D x

#  endif

#else // !Shader_SplitAlphaTex

#  if Shader_UseTexBias
#    define SAMPLER2D(x, x_bias, _) uniform LOWP sampler2D x; uniform LOWP float x_bias
#    define SAMPLER2D_NOALPHA(x, x_bias) uniform LOWP sampler2D x; uniform LOWP float x_bias
#  else
#    define SAMPLER2D(x, _, __) uniform LOWP sampler2D x
#    define SAMPLER2D_NOALPHA(x, _) uniform LOWP sampler2D x
#  endif

#endif // Shader_SplitAlphaTex


#if Shader_SplitAlphaTex

#  if Shader_UseTexBias
#    define HANDLE_TEX2D_READ(sampler, uv, bias, sampler_alpha) vec4(texture2D(sampler, uv, bias).rgb, texture2D(sampler_alpha, uv, bias).r)
#    define HANDLE_TEX2D_READ_NOALPHA(sampler, uv, bias) texture2D(sampler, uv, bias)
#  else
#    define HANDLE_TEX2D_READ(sampler, uv, _, sampler_alpha) vec4(texture2D(sampler, uv).rgb, texture2D(sampler_alpha, uv).r)
#    define HANDLE_TEX2D_READ_NOALPHA(sampler, uv, _) texture2D(sampler, uv)
#  endif

#else // !Shader_SplitAlphaTex

#  if Shader_UseTexBias
#    define HANDLE_TEX2D_READ(sampler, uv, bias, _) texture2D(sampler, uv, bias)
#    define HANDLE_TEX2D_READ_NOALPHA(sampler, uv, bias) texture2D(sampler, uv, bias)
#  else
#    define HANDLE_TEX2D_READ(sampler, uv, _, __) texture2D(sampler, uv)
#    define HANDLE_TEX2D_READ_NOALPHA(sampler, uv, _) texture2D(sampler, uv)
#  endif


#endif // Shader_SplitAlphaTex


#define HANDLE_TEX2D_READ_RAW(sampler, uv) texture2D(sampler, uv)
#define HANDLE_TEXCUBE_READ(sampler, uvw) textureCube(sampler, uvw)

#define HANDLE_COLOR_READ(color) color

#define HANDLE_COLOR_WRITE(target, color) target = color

LOWP float grayScaled(LOWP vec3 color)
{
	return dot(color, vec3(0.299, 0.587, 0.114));
}

#ifndef Shader_ColorCorrection
# define Shader_ColorCorrection 0
#endif

#ifndef Shader_Bloom
# define Shader_Bloom 0
#endif

#ifndef Shader_Bloom_UseDepthAsFactor
#  define Shader_Bloom_UseDepthAsFactor 0
#endif


#ifndef Shader_GodRay
# define Shader_GodRay 0
#endif

#ifndef Shader_Bokeh
# define Shader_Bokeh 0
#endif

#ifndef Shader_LUT
# define Shader_LUT 0
#endif

#ifndef Shader_AirDistortion
# define Shader_AirDistortion 0
#endif

#ifndef Shader_DepthFog
# define Shader_DepthFog 0
#endif

#if Shader_Bloom_UseDepthAsFactor || Shader_DepthFog || (defined USE_DOF)
# ifndef USE_DEPTH
#  define USE_DEPTH
# endif
#endif


varying MEDIUMP vec2 vTexcoord0 _C(TEXCOORD0);


#if Shader_Bokeh && !Shader_GodRay
  varying MEDIUMP float vBokehIntensity;
#endif


#if Shader_LUT
  SAMPLER2D_RAW(LUTSampler);
#endif

SAMPLER2D_RAW(SceneSampler);
uniform LOWP float SceneIntensity;

#if Shader_GodRay
  SAMPLER2D_RAW(GodRaySampler);
  uniform LOWP vec3 GodRayColor;
  uniform LOWP float GodRayIntensity;
#endif

#if Shader_Debug
  uniform LOWP int DEBUG_NoColorGrading;
  uniform LOWP int DEBUG_DepthOnly;
#endif

#if Shader_Bokeh || defined USE_VIGNETTING
  SAMPLER2D_RAW(SceneMaskSampler);
#endif

#if Shader_Bloom
  SAMPLER2D_RAW(BloomSampler);
  uniform LOWP float BloomIntensity;
# if Shader_Bloom_UseDepthAsFactor
  uniform LOWP float BloomStart;
  uniform LOWP float BloomEnd;
  uniform LOWP float BloomDepthFactor;
# endif  
#endif

#ifdef USE_VIGNETTING
  uniform LOWP vec3 VignettingColor;
  uniform LOWP float VignettingIntensity;
#endif

#ifdef USE_SATURATION
  uniform LOWP float Saturation;
#endif

#if Shader_AirDistortion
  SAMPLER2D_RAW(DistortMaskSampler0);
#endif

#ifdef USE_DOF
	SAMPLER2D_RAW(DofSampler);
	uniform LOWP float DofFactor;
#	ifdef USE_DOF_RANGE
		uniform LOWP float DofStart;
		uniform LOWP float DofEnd;
# 	endif
# 	ifdef USE_DOF_FOCUS
		uniform LOWP float DofRange;
		uniform LOWP float DofFocus;
# endif
#endif

#ifdef USE_DEPTH
	SAMPLER2D_RAW(DepthSampler);
	uniform HIGHP float FrustumPlaneNear;
	uniform HIGHP float FrustumPlaneFar;
	HIGHP float LinearDepthValue(HIGHP float d)
	{
		return (FrustumPlaneNear*FrustumPlaneFar)/(d*FrustumPlaneNear+(1.0-d)*FrustumPlaneFar);
//		return (2.0 * FrustumPlaneNear) / (FrustumPlaneFar + FrustumPlaneNear - d * (FrustumPlaneFar - FrustumPlaneNear));
	}
#endif

#if Shader_LUT
LOWP vec3 colorGrading(LOWP sampler2D LUT, LOWP vec3 hc)
{
#if Shader_Debug
	if (bool(DEBUG_NoColorGrading))
		return hc;
#endif
	const HIGHP float cellSize = 16.0;
	const HIGHP float cellCount = 32.0;
	const HIGHP float texWidth = (cellSize*cellCount);
	const HIGHP float pixelSizeX = (1.0/texWidth);
	const HIGHP float pixelSizeY = (1.0/cellSize);
	const HIGHP float pixelHalfSizeX = (pixelSizeX*0.5);
	const HIGHP float pixelHalfSizeY = (pixelSizeY*0.5);
	HIGHP float r = hc.r * (pixelSizeX * (cellSize - 2.0)) + pixelHalfSizeX;
	HIGHP float g = hc.g * (pixelSizeY * (cellSize - 1.0)) + pixelHalfSizeY;
	HIGHP float b = floor(hc.b * (cellCount - 1.0) + 0.5) * (cellSize * pixelSizeX);
	return HANDLE_TEX2D_READ_RAW(LUT, vec2(r+b, g)).rgb;
}
#endif // Shader_LUT


#if Shader_DepthFog
  uniform LOWP float DepthFogStart;
  uniform LOWP float DepthFogEnd;
  uniform LOWP float DepthFogFactor;
  uniform LOWP vec3  DepthFogColor;
  uniform LOWP float DepthFogCeil;
#endif

#if Shader_ColorCorrection
  uniform MEDIUMP mat4 ColorMat;
#endif

void main()
{
#if Shader_AirDistortion
	MEDIUMP vec3 distort = HANDLE_TEX2D_READ_RAW(DistortMaskSampler0, vTexcoord0).rgb;
	LOWP float distortInst = (1.0-distort.b);
	MEDIUMP vec2 distortUV = vTexcoord0 - (distort.rg*2.0-1.0)*distortInst;
	LOWP vec3 SceneColor = HANDLE_TEX2D_READ_RAW(SceneSampler, distortUV).rgb*distortInst;
	SceneColor += HANDLE_TEX2D_READ_RAW(SceneSampler, vTexcoord0).rgb*distort.b;
#else
	LOWP vec4 SceneRGBA = HANDLE_TEX2D_READ_RAW(SceneSampler, vTexcoord0);
	LOWP float SceneAlpha = SceneRGBA.a;
	LOWP vec3 SceneColor = SceneRGBA.rgb;
#endif



#ifdef USE_DEPTH
	HIGHP float Depth = HANDLE_TEX2D_READ_RAW(DepthSampler, vTexcoord0).r;
# if Shader_Debug
	if (bool(DEBUG_DepthOnly))
	{
		HANDLE_COLOR_WRITE(gl_FragColor, vec4(Depth, Depth, Depth, 1.0));
		return;
	}
# endif
	Depth = LinearDepthValue(Depth);
#endif

#ifdef USE_DOF
	LOWP vec3 DofColor = HANDLE_TEX2D_READ_RAW(DofSampler, vTexcoord0).rgb;
# 	ifdef USE_DOF_RANGE
		LOWP float kf = clamp((Depth - DofStart) / (DofEnd - DofStart), 0.0, 1.0);
# 	endif
# 	ifdef USE_DOF_FOCUS
		LOWP float kf = clamp(abs(DofFocus - Depth) / DofRange, 0.0, 1.0);
# 	endif
	SceneColor = mix(SceneColor, DofColor, kf * DofFactor);
#endif

	SceneColor *= SceneIntensity;

#if Shader_Bloom
	LOWP vec3 BloomColor = HANDLE_TEX2D_READ_RAW(BloomSampler, vTexcoord0).rgb;
# if Shader_Bloom_UseDepthAsFactor
	LOWP float kf = clamp((Depth - BloomStart) / (BloomEnd - BloomStart), 0.0, 1.0);
	LOWP vec3 BloomSceneColor = SceneColor + BloomColor * BloomIntensity;
	SceneColor = mix(SceneColor, BloomSceneColor, kf * BloomDepthFactor);
# else
	SceneColor += BloomColor * BloomIntensity;
# endif
#endif

	// God Ray
#if Shader_GodRay
	LOWP vec3 godrayColor = HANDLE_TEX2D_READ_RAW(GodRaySampler, vTexcoord0).r*GodRayColor;
	godrayColor *= GodRayIntensity;
	SceneColor += godrayColor;
#endif

	// Color Grading
#if Shader_LUT
	SceneColor = colorGrading(LUTSampler, clamp(SceneColor, 0.0, 1.0));
#endif

	// tech
#ifdef USE_SATURATION
	SceneColor = mix(vec3(grayScaled(SceneColor)), SceneColor, Saturation);
#endif

#if Shader_Bokeh || defined USE_VIGNETTING
	LOWP vec4 sceneMask = HANDLE_TEX2D_READ_RAW(SceneMaskSampler, vTexcoord0);
#endif

	// Bokeh
#if Shader_Bokeh
	LOWP float bokehIntensity;
# if Shader_GodRay
	bokehIntensity = godrayColor.r * 2.0;
# else
	bokehIntensity = vBokehIntensity;
# endif
	SceneColor += sceneMask.rgb*bokehIntensity;
#endif

	// Vignetting
#ifdef USE_VIGNETTING
	SceneColor += VignettingColor * ((sceneMask.a*2.0-1.0)*VignettingIntensity);
#endif

#if Shader_DepthFog
	LOWP float dfkf = clamp((Depth - DepthFogStart) / (DepthFogEnd - DepthFogStart), 0.0, DepthFogCeil);
	SceneColor = mix(SceneColor, DepthFogColor, dfkf * DepthFogFactor * SceneAlpha);
#endif

#if Shader_ColorCorrection
	HANDLE_COLOR_WRITE(gl_FragColor, ColorMat*vec4(SceneColor, 1.0));
#else
	HANDLE_COLOR_WRITE(gl_FragColor, vec4(SceneColor, 1.0));
#endif

	
}

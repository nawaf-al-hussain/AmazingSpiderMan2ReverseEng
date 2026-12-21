// Do not modify this file directly, plz check *.gx
// -*- mode: c++; -*-
// lightmap.gx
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
// toning.h
// near and far fog

#ifndef Shader_Toned
#  define Shader_Toned 0
#endif


// tone options
#if Shader_Toned
#  ifndef Shader_DisableNearTone
#    define Shader_DisableNearTone 0
#  endif

#  ifndef Shader_UseColorGain
#    define Shader_UseColorGain 0  // Caution, vary slow!
#  endif
#  if Shader_Device >= SHADER_DEVICE_LOW_END
#    undef Shader_DisableNearTone
#    define Shader_DisableNearTone 1
#  endif
#endif


#if Shader_Toned
  varying LOWP vec3 vToneGain;
  varying LOWP vec3 vToneOffset;
#endif




LOWP vec3 gain(LOWP float g, LOWP vec3 x)
{
	LOWP vec3 f = (1.0/g-2.0)*(1.0-2.0*x);
	LOWP vec3 v1 = x/(f+1.0);
	LOWP vec3 v2 = (f-x)/(f-1.0);
	return mix(v1, v2, step(0.5, x));
}

#if Shader_Toned

  uniform LOWP float global_Tone_GainFactor;
  uniform LOWP float global_Tone_Saturation;

  LOWP vec3 tone(LOWP vec3 color)
  {
	  LOWP vec3 tonedColor = SATURATE(vToneGain*color + vToneOffset);

#if Shader_UseColorGain
	  LOWP float lum = grayScaled(tonedColor);
	  LOWP vec3 gray = vec3(lum, lum, lum);
	  tonedColor = gain(global_Tone_GainFactor, tonedColor);
	  tonedColor = mix(gray, tonedColor, global_Tone_Saturation);
#endif
	  return tonedColor;
  }
#else
#  define tone(color) color
#endif


#ifndef Shader_Shadowed
# define Shader_Shadowed 0
#endif

#if Shader_Shadowed
# define USE_SHADOW_MAP 1
#else
# define USE_SHADOW_MAP 0
#endif

// -*- mode: c++; -*-


#ifndef USE_SHADOW_MAP
# if defined(GL_FRAGMENT_PRECISION_HIGH) && Shader_Shadowed
#  define USE_SHADOW_MAP 1
# else
#  define USE_SHADOW_MAP 0
# endif
#endif

#if USE_SHADOW_MAP

uniform LOWP sampler2D global_ShadowMapSampler;
uniform HIGHP mat4 global_LiSPMatrix;

#if Shader_UseConstant
 LOWP float global_ShadowIntensity = 1.0;
 LOWP vec3 global_ShadowColor = vec3(0.5, 0.5, 0.5);
#else
 uniform LOWP float global_ShadowIntensity;
 uniform LOWP vec3 global_ShadowColor;
#endif

// Return 1.0 if visible, 0.0 if occluded
LOWP float computeVisibility(HIGHP vec4 worldPos)
{
	const HIGHP float bias = 0.005;
	
	// Compute vertex position in LS
	HIGHP vec4 posLS = global_LiSPMatrix * worldPos;
	posLS /= posLS.w;
	
	posLS.xy = posLS.xy * 0.5 + 0.5;
	posLS.y = 1.0 - posLS.y;
	posLS.z = clamp(posLS.z, -1.0, 1.0);
	posLS.z = posLS.z*0.5+0.5;
	posLS.z -= bias;
	
	HIGHP float currentDepth = texture2D(global_ShadowMapSampler, posLS.xy).r;
	
	//return float(currentDepth >= posLS.z);
	return (currentDepth >= posLS.z)?1.0:0.0;
}

LOWP vec3 computeShadowColor(LOWP float NdotL, HIGHP vec4 worldPos)
{
	LOWP float visibility = (NdotL > 0.0)?computeVisibility(worldPos):0.0;
	//if (NdotL > 0.0)
	//{
	//	visibility = computeVisibility(worldPos);
	//}
	LOWP float shadowIntensity = min(1.0 - visibility, global_ShadowIntensity)*NdotL;
	return mix(vec3(1.0, 1.0, 1.0), global_ShadowColor, shadowIntensity);
}

#endif

#ifndef Shader_UseCubeMappingOnLow
# define Shader_UseCubeMappingOnLow 0
#endif

#ifndef Shader_PerPixelSpecular
# define Shader_PerPixelSpecular 1
#endif

#if Shader_Device >= SHADER_DEVICE_LOW
    #if defined(USE_WATER_FX) 
        #define USE_LOW_WATER_FX
    #endif
    
    #if !Shader_UseCubeMappingOnLow
        #ifdef USE_CUBEMAP
            #undef USE_CUBEMAP
        #endif        
        #ifdef USE_ALPHA_MAP
            #undef USE_ALPHA_MAP
        #endif
    #endif // Shader_UseCubeMappingOnLow

    #ifdef USE_SPECULAR
        #undef USE_SPECULAR
    #endif
    #ifdef USE_LAYERED_VC
        #undef USE_LAYERED_VC
    #endif
    #ifdef USE_VERTEX_ANIM
        #undef USE_VERTEX_ANIM
    #endif
#endif

////////////////////////////////////////////////// ALL

varying HIGHP vec2 vTexcoord0;
varying HIGHP vec2 vTexcoord1; 

#if defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX)
  varying HIGHP vec2 vTexcoord2;
#endif

#if defined USE_CUBEMAP || (defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX))
  varying HIGHP vec3 vReflect;
#endif

#ifdef USE_LAYERED_VC
  varying LOWP vec3 vColor;
#endif

#ifdef USE_SPECULAR
# if Shader_PerPixelSpecular
  varying HIGHP vec3 vEye;
# else
  varying LOWP vec3 vToEye;
# endif
#endif

#if defined USE_SPECULAR || USE_SHADOW_MAP
  varying HIGHP vec4 vP;
  varying LOWP vec3 vN;
#endif

////////////////////////////////////////////////// VERTEX
// -*- mode: c++; -*-


#if Shader_Debug
	uniform LOWP sampler2D global_DEBUG_MipVisMapSampler;
	uniform LOWP float global_DEBUG_MipVisLerp;
	LOWP vec3 getMipVis(LOWP vec3 c, LOWP vec2 uv)
	{
		return mix(c, texture2D(global_DEBUG_MipVisMapSampler, uv).rgb, global_DEBUG_MipVisLerp);
	}
#endif
#ifndef Shader_LightmapScale
#  define Shader_LightmapScale 0
#endif

#if Shader_LightmapScale
# if Shader_UseConstant
#   ifdef Shader_LightmapFixedScale
#    undef Shader_LightmapFixedScale
#   endif    
#   define Shader_LightmapFixedScale 1
# else
#  ifndef Shader_LightmapFixedScale
#    define Shader_LightmapFixedScale 0
#  endif
# endif
#endif

#if Shader_LightmapScale
# if Shader_LightmapFixedScale
#  define HANDLE_LIGHTMAP_READ(target, sampler, uv, bias, sampler_alpha) target = HANDLE_TEX2D_READ(sampler, uv, bias, sampler_alpha)*1.5
# else // !Shader_LightmapFixedScale
   uniform LOWP float global_LightmapIntensity;
#  define HANDLE_LIGHTMAP_READ(target, sampler, uv, bias, sampler_alpha) target = HANDLE_TEX2D_READ(sampler, uv, bias, sampler_alpha)*global_LightmapIntensity
# endif // Shader_LightmapFixedScale
#else // !Shader_LightmapScale
#  define HANDLE_LIGHTMAP_READ(target, sampler, uv, bias, sampler_alpha) target = HANDLE_TEX2D_READ(sampler, uv, bias, sampler_alpha)
#endif // Shader_LightmapScale

#define HANDLE_LIGHTMAP_READ_NOALPHA(target, sampler, uv, bias) target = HANDLE_TEX2D_READ_NOALPHA(sampler, uv, bias)


#if Shader_Win32
  uniform LOWP int global_DEBUG_DisableLightmap;
#endif

//////////////////////////////////////////////////

SAMPLER2D(DiffuseMapSampler, DiffuseMapSampler_bias, DiffuseMapSampler_alpha);
#ifdef USE_LAYERED_VC
  SAMPLER2D_NOALPHA(DiffuseMapSampler1, DiffuseMapSampler1_bias);
  SAMPLER2D_NOALPHA(DiffuseMapSampler2, DiffuseMapSampler2_bias);
#endif

#ifdef USE_ALPHA_MAP
  SAMPLER2D_RAW(AlphaMapSampler);
#endif

SAMPLER2D(LightMapSampler, LightMapSampler_bias, LightMapSampler_alpha);

#if defined USE_CUBEMAP || (defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX))
  SAMPLERCUBE(EnvMapSampler);
#endif

#if defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX)
  SAMPLER2D_RAW(NormalMapSampler);
# if Shader_UseConstant
  const LOWP vec3 WaterColorGain = vec3(1.0, 1.5, 1.5);
  const LOWP vec3 WaterColorOffset = vec3(0.05, 0.05, 0.1);
  const MEDIUMP float ReflDistortFactor = 1000.0;
# else
  uniform LOWP vec3 WaterColorGain, WaterColorOffset;
  uniform MEDIUMP float ReflDistortFactor;
# endif
#endif


#ifdef USE_SPECULAR
# if defined(DCC_MAX) || Shader_UseConstant
  const MEDIUMP float global_LightmapSpecularLevel = 90.0;
  const LOWP float global_LightmapSpecularIntensity = 1.0;
  const LOWP vec3 global_LightmapSpecularColor = vec3(1.0, 1.0, 1.0);
# else
  uniform MEDIUMP float global_LightmapSpecularLevel;
  uniform LOWP float global_LightmapSpecularIntensity;
  uniform LOWP vec3 global_LightmapSpecularColor;
# endif
#endif

#ifdef USE_BRIGHT_MAP
  SAMPLER2D_NOALPHA(BrightMapSampler, BrightMapSampler_bias);
  uniform LOWP float BrightMapIntensity;
#endif

#ifndef Shader_ColorCorrection
# define Shader_ColorCorrection 0
#endif

#ifndef Shader_CCUseShaderMatrix
# define Shader_CCUseShaderMatrix 0
#endif

#if Shader_ColorCorrection && Shader_CCUseShaderMatrix
	uniform MEDIUMP mat4 global_ColorMat;
#endif

void main()
{
	LOWP vec4 lm;
	HANDLE_LIGHTMAP_READ(lm, LightMapSampler, vTexcoord1, LightMapSampler_bias, LightMapSampler_alpha);

	LOWP vec3 final;
	LOWP float specIntensity = 0.0;
	LOWP float specLevel = 1.0;
	LOWP float reflIntensity = 0.0;


#if defined(USE_WATER_FX)  
    #ifdef USE_LOW_WATER_FX
        final = vec3(0.062, 0.286, 0.494);    	
    #else   
        LOWP vec3 bump = HANDLE_TEX2D_READ_RAW(NormalMapSampler, vTexcoord0).rgb;
        bump = mix(bump, HANDLE_TEX2D_READ_RAW(NormalMapSampler, vTexcoord2).rgb, 0.5);
        bump = bump*2.0-1.0;
        final = HANDLE_TEXCUBE_READ(EnvMapSampler, vReflect+vec3(bump.rg*ReflDistortFactor, 0.0)).rgb;
        final = final*WaterColorGain+WaterColorOffset;
    #endif
#else // ! USE_WATER_FX

	LOWP vec4 diff = HANDLE_TEX2D_READ(DiffuseMapSampler, vTexcoord0, DiffuseMapSampler_bias, DiffuseMapSampler_alpha);

#ifdef USE_ALPHATEST		
	if (diff.a < 0.5) discard;
#endif

# ifdef USE_ALPHA_MAP
	LOWP vec4 mask = HANDLE_TEX2D_READ_RAW(AlphaMapSampler, vTexcoord0);
	reflIntensity = 1.0-mask.r;
	specIntensity = mask.g;
	specLevel = mask.b;
# else
	reflIntensity = 1.0-diff.a;
	specIntensity = diff.r;
	specLevel = diff.r;
# endif

# ifdef USE_LAYERED_VC
	diff.rgb *= vColor.r;
	diff.rgb += HANDLE_TEX2D_READ_NOALPHA(DiffuseMapSampler1, vTexcoord0, DiffuseMapSampler1_bias).rgb*vColor.g;
	diff.rgb += HANDLE_TEX2D_READ_NOALPHA(DiffuseMapSampler2, vTexcoord0, DiffuseMapSampler2_bias).rgb*vColor.b;
# endif

	final = diff.rgb;

# if defined USE_CUBEMAP
  #ifndef Shader_ForceDisableCubeMap
	final += HANDLE_TEXCUBE_READ(EnvMapSampler, vReflect).rgb*reflIntensity;
  #endif
# endif

#endif // USE_WATER_FX

	MEDIUMP vec3 vL = normalize(LightDir);
	
#ifdef USE_SPECULAR
# if Shader_PerPixelSpecular
	LOWP float NdotH = max(0.0, dot(vN, normalize(normalize(vEye-vP.xyz)+vL)));
# else
	LOWP float NdotH = max(0.0, dot(vN, normalize(normalize(vToEye)+vL)));
# endif
	final.rgb += pow(NdotH, 1.0+global_LightmapSpecularLevel*specLevel)*specIntensity*global_LightmapSpecularIntensity*global_LightmapSpecularColor;
#endif

#ifdef USE_BRIGHT_MAP
	LOWP float bright = HANDLE_TEX2D_READ_NOALPHA(BrightMapSampler, vTexcoord1, BrightMapSampler_bias).r;
	bright = bright * 2.0 - 1.0;
	final.rgb += vec3(bright, bright, bright) * BrightMapIntensity;
#endif

#if USE_SHADOW_MAP && !defined(USE_WATER_FX) && !defined(SHADOW_COMP)
	LOWP vec3 shadowColor = computeShadowColor(max(0.0, dot(vN, vL)), vP);
	lm.rgb *= shadowColor;
#endif

#if Shader_Debug
	if (global_DEBUG_DisableLightmap == 0)
	{
#endif
		final *= lm.rgb;
#if Shader_Debug
	}
#endif

#ifdef USE_ALPHA
#  define alpha diff.a
#else
#  define alpha 1.0
#endif

#if Shader_Debug
	final.rgb = getMipVis(final.rgb, vTexcoord0);
#endif

#if Shader_ColorCorrection && Shader_CCUseShaderMatrix
	HANDLE_COLOR_WRITE(gl_FragColor, global_ColorMat*vec4(tone(final), alpha));
#else
	HANDLE_COLOR_WRITE(gl_FragColor, vec4(tone(final), alpha));
#endif	
}

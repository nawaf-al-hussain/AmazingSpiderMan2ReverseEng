// Do not modify this file directly, plz check *.gx
// -*- mode: c++; -*-
// reflection.gx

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


#if Shader_Device >= SHADER_DEVICE_LOW
# ifdef USE_LIGHT
#  undef USE_LIGHT
# endif
#endif

#if Shader_Device >= SHADER_DEVICE_LOW_END
# ifdef USE_CUBEMAP
#  undef USE_CUBEMAP
# endif
# ifdef USE_FAKE_SSR
#  undef USE_FAKE_SSR
# endif
#endif

////////////////////////////////////////////////// ALL

varying MEDIUMP vec2 vTexcoord0 _C(TEXCOORD0);

#ifdef USE_CUBEMAP
  varying MEDIUMP vec3 vFakeSamplePoint _C(TEXCOORD1);
#else
  varying MEDIUMP vec2 vFakeSamplePoint _C(TEXCOORD1);
#endif

#ifdef USE_REFLECTION_FALLOFF
  varying MEDIUMP vec2 vTexcoordFalloff _C(TEXCOORD2);
#endif

#ifdef USE_LIGHT
  varying MEDIUMP vec3 vN _C(TEXCOORD3);
  varying MEDIUMP vec3 vL _C(TEXCOORD4);
  varying MEDIUMP vec2 vSpecUV _C(TEXCOORD5);
#endif

varying LOWP float vNdotV _C(TEXCOORD6);

#ifdef DCC_MAX
# ifdef WORLD_Y_UP
#  undef WORLD_Y_UP
# endif
#endif

#ifdef USE_CUBEMAP
    # ifdef WORLD_Y_UP
    #  define REFL_COMP xyz
    # else
    #  define REFL_COMP xzy
    # endif
#else
    #ifdef USE_FAKE_SSR
        # ifdef WORLD_Y_UP
        #  define REFL_COMP xy
        # else
        #  define REFL_COMP xz
        # endif
    # endif
#endif

#ifdef DCC_MAX
  uniform LOWP vec2 SphereScale;
  uniform LOWP vec2 SphereOffset;
#endif


////////////////////////////////////////////////// VERTEX



SAMPLER2D(DiffuseMapSampler, DiffuseMapSampler_bias, DiffuseMapSampler_alpha);
#ifdef USE_REFLECTION_FALLOFF
  SAMPLER2D_RAW(ReflectionFalloffMapSampler);
#endif
#ifdef USE_CUBEMAP
  SAMPLERCUBE(CubeMapSampler);
#endif


// global frame buffer
#ifdef USE_FAKE_SSR
  SAMPLER2D_RAW(FakeSSRMapSampler); // global, bind in max
#endif

uniform LOWP float ReflectionIntensity;

#ifdef USE_MASK
  SAMPLER2D_RAW(MaskMapSampler);
  uniform LOWP vec3 ColorRChannel;
  uniform LOWP vec3 ColorGChannel;
  uniform LOWP vec3 ColorBChannel;
#endif

// -*- mode: c++; -*-

#if Shader_Debug
  uniform LOWP int global_DEBUG_NoDiffuse;
  uniform LOWP int global_DEBUG_NoSpec;
  uniform LOWP int global_DEBUG_NoFresnel;
# define DEBUG_DiffuseOverride vec3(1.0, 1.0, 1.0)
# define DEBUG_SpecOverride vec3(0.0, 0.0, 0.0)
# define DEBUG_FresOverride vec3(0.0, 0.0, 0.0)
#endif // Shader_Debug

#ifdef USE_CEL
# ifdef DCC_MAX
#   define RAMP(x) clamp(x, 0.01, 0.99)
# else
#   define RAMP(x) x
# endif
	SAMPLER2D_RAW(RampSampler);
#endif // USE_CEL

LOWP vec3 get_diff_and_backdiff(MEDIUMP vec3 N, MEDIUMP vec3 L, LOWP vec3 ambColor, LOWP vec3 diffColor, LOWP vec3 backDiffColor)
{ 
#if Shader_Debug
	if (bool(global_DEBUG_NoDiffuse))
		return DEBUG_DiffuseOverride;
#endif
	LOWP float NdotL = max(dot(N, L), 0.0);
#ifdef USE_CEL
	LOWP float diffCoef = HANDLE_TEX2D_READ_RAW(RampSampler, RAMP(vec2(NdotL, NdotL))).r;
	NdotL *= diffCoef;
#endif
	LOWP vec3 diff = diffColor*max(NdotL, 0.0);
	diff += backDiffColor*max(dot(N, -L), 0.0);
	return diff+ambColor;
}
LOWP vec3 get_diff_half_lambert(MEDIUMP vec3 N, MEDIUMP vec3 L, LOWP vec3 ambColor, LOWP vec3 diffColor)
{
	LOWP float NdotL = pow(dot(N, L) * 0.5 + 0.5, 2.0);
	return ambColor + diffColor * NdotL;
}
LOWP vec3 get_diff_wrap(MEDIUMP vec3 N, MEDIUMP vec3 L, LOWP vec3 ambColor, LOWP vec3 diffColor, LOWP float wrap)
{
	LOWP float factor = max((dot(N, L) + wrap) / (1.0 + wrap), 0.0);
	return ambColor + diffColor * factor;
}
LOWP vec3 get_specular(MEDIUMP float NdotH, MEDIUMP float shininess, LOWP vec3 specColor, LOWP float specIntensity)
{
#if Shader_Debug
	if (bool(global_DEBUG_NoSpec))
		return DEBUG_SpecOverride;
#endif
	return specColor*pow(NdotH, shininess)*specIntensity;
}
LOWP vec3 get_specular(MEDIUMP vec3 N, MEDIUMP vec3 H, MEDIUMP float shininess, LOWP vec3 specColor, LOWP float specIntensity)
{
	MEDIUMP float NdotH = dot(N, H)*0.5+0.5;
	return get_specular(NdotH, shininess, specColor, specIntensity);
}
LOWP vec3 get_fresnel(LOWP float NdotH, MEDIUMP float fresnelPower, LOWP vec3 fresnelColor, LOWP float fresnelIntensity)
{
#if Shader_Debug
	if (bool(global_DEBUG_NoFresnel))
		return DEBUG_FresOverride;
#endif
	LOWP float invNdotH = 1.0-NdotH;
	return fresnelColor*pow(invNdotH, fresnelPower)*fresnelIntensity;
}
LOWP vec3 get_fresnel(LOWP vec3 N, LOWP vec3 H, MEDIUMP float fresnelPower, LOWP vec3 fresnelColor, LOWP float fresnelIntensity)
{
	LOWP float NdotH = dot(N, H)*0.5+0.5;
	return get_fresnel(NdotH, fresnelPower, fresnelColor, fresnelIntensity);
}
LOWP vec3 get_rim(LOWP vec3 N, LOWP vec3 V, LOWP vec3 rimColor, LOWP float rimLevel)
{
	LOWP float NdotV = max(dot(N, V), 0.0);
	return rimColor * pow((1.0 - NdotV), rimLevel);
}

#if Shader_SunOcclusion

# if Shader_Debug
  uniform LOWP int global_DEBUG_NoSunOcclusion;
# endif

# define DECL_SUN_OCCLUSION( SunOcclusion ) uniform LOWP float SunOcclusion;
# if Shader_Debug
#   define HANDLE_SUN_OCCLUSION( rgb, SunOcclusion ) if (!bool(global_DEBUG_NoSunOcclusion)) rgb *= SunOcclusion;
# else
#   define HANDLE_SUN_OCCLUSION( rgb, SunOcclusion ) rgb *= SunOcclusion;
# endif

#else // !Shader_SunOcclusion

# define DECL_SUN_OCCLUSION( SunOcclusion )
# define HANDLE_SUN_OCCLUSION( _, __ )

#endif // Shader_SunOcclusion



#ifdef USE_LIGHT

  uniform LOWP vec3 RefDiffuseColor;
  uniform LOWP vec3 RefBackDiffuseColor;
  uniform LOWP vec3 RefAmbColor;

# ifdef USE_SPEC
  SAMPLER2D_RAW(SpecRampSampler);
  uniform LOWP vec3 SpecularColor;
  uniform LOWP float SpecularFactor;
# endif

#endif

#ifdef USE_OBJECT_ALPHA
  uniform LOWP float ObjectAlpha;
#endif

#if Shader_SunOcclusion
DECL_SUN_OCCLUSION(SunOcclusion)
#endif

void main()
{
#ifdef USE_VELMAP_MASK

	gl_FragColor = vec4(0.0, 0.0, 1.0, 1.0);

#else // !USE_VELMAP_MASK


	LOWP vec4 diff = HANDLE_TEX2D_READ(DiffuseMapSampler, vTexcoord0, DiffuseMapSampler_bias, DiffuseMapSampler_alpha);
	LOWP vec3 final = diff.rgb;

#ifdef USE_MASK
	LOWP vec3 mask = HANDLE_TEX2D_READ_RAW(MaskMapSampler, vTexcoord0).rgb;
	MEDIUMP vec3 tmpDiff = diff.rgb;
	tmpDiff += ColorRChannel*mask.r;
	tmpDiff += ColorGChannel*mask.g;
	tmpDiff += ColorBChannel*mask.b;
	final = min(tmpDiff, 1.0);
#endif

#ifdef USE_REFLECTION_FALLOFF
	LOWP vec4 falloff = HANDLE_TEX2D_READ_RAW(ReflectionFalloffMapSampler, vTexcoordFalloff);
#endif


#ifdef USE_LIGHT
	LOWP vec3 light = get_diff_and_backdiff(vN, vL, RefAmbColor, RefDiffuseColor, RefBackDiffuseColor);
#  ifdef USE_SPEC
	LOWP float specRamp = HANDLE_TEX2D_READ_RAW(SpecRampSampler, vSpecUV).r;
	light += SpecularColor*(specRamp*SpecularFactor);
#  endif // USE_SPEC
	final *= light*LightColor.rgb;
#endif

#ifdef USE_FAKE_SSR
	LOWP vec3 refl = HANDLE_TEX2D_READ_RAW(FakeSSRMapSampler, vFakeSamplePoint).rgb;
#else
    #ifdef USE_CUBEMAP 
        LOWP vec3 refl = HANDLE_TEXCUBE_READ(CubeMapSampler, vFakeSamplePoint).rgb;
    #endif
#endif

	LOWP float reflectionMult = (1.0-diff.a)*ReflectionIntensity*vNdotV;

#ifdef USE_REFLECTION_FALLOFF
	final *= falloff.b;
	reflectionMult *= falloff.r;
#endif

#ifdef USE_ALPHA
# ifdef USE_REFLECTION_FALLOFF
	LOWP float alpha = mix(diff.a, 1.0, falloff.g*vNdotV);
# else
	LOWP float alpha = diff.a;
# endif
# ifdef USE_OBJECT_ALPHA
	alpha *= ObjectAlpha;
# endif
#else // USE_ALPHA
# ifdef USE_OBJECT_ALPHA
#  define alpha ObjectAlpha
# else
#  define alpha 1.0
# endif
#endif

#if defined USE_FAKE_SSR || defined USE_CUBEMAP
# ifdef USE_MIX_FOR_REFLECTION
	final = mix(final, refl, reflectionMult);
# else
	final += refl * reflectionMult;
# endif
#endif // REFL

#if Shader_SunOcclusion
	HANDLE_SUN_OCCLUSION(final.rgb, SunOcclusion)
#endif

#ifdef DISABLE_TONE
	HANDLE_COLOR_WRITE(gl_FragColor, vec4(final, alpha));
#else
	HANDLE_COLOR_WRITE(gl_FragColor, vec4(tone(final), alpha));
#endif

#endif // USE_VELMAP_MASK
}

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


varying MEDIUMP vec2 varyingTexcoord0 _C(TEXCOORD0);
varying MEDIUMP vec2 varyingTexcoord1 _C(TEXCOORD1);
varying MEDIUMP vec2 varyingTexcoord2 _C(TEXCOORD2);
varying MEDIUMP vec2 varyingTexcoord3 _C(TEXCOORD3);
varying MEDIUMP vec2 varyingTexcoord4 _C(TEXCOORD4);
varying MEDIUMP vec2 varyingTexcoord5 _C(TEXCOORD5);
varying MEDIUMP vec2 varyingTexcoord6 _C(TEXCOORD6);
varying MEDIUMP vec2 varyingTexcoord7 _C(TEXCOORD7);


SAMPLER2D_RAW(texture0);
#ifdef USE_WEIGHT
	uniform LOWP float weight;
#endif

void main()
{
#ifdef USE_WEIGHT
	LOWP float componentWeight = (1.0 - weight) / 7.0;
	MEDIUMP vec4 accum = HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord0) * weight;
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord1) * componentWeight;
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord2) * componentWeight;
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord3) * componentWeight;
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord4) * componentWeight;
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord5) * componentWeight;
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord6) * componentWeight;
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord7) * componentWeight;
	gl_FragColor = accum;
#else
	MEDIUMP vec4 accum = HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord0);
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord1);
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord2);
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord3);
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord4);
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord5);
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord6);
	accum += HANDLE_TEX2D_READ_RAW(texture0, varyingTexcoord7);
	accum *= 0.125;
	gl_FragColor = accum;
#endif
}

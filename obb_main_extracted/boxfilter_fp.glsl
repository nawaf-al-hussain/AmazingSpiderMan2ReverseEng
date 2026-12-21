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


varying MEDIUMP vec2 vTexcoord0 _C(TEXCOORD0);
varying MEDIUMP vec2 vTexcoord1 _C(TEXCOORD1);
varying MEDIUMP vec2 vTexcoord2 _C(TEXCOORD2);
varying MEDIUMP vec2 vTexcoord3 _C(TEXCOORD3);
varying MEDIUMP vec2 vTexcoord4 _C(TEXCOORD4);
varying MEDIUMP vec2 vTexcoord5 _C(TEXCOORD5);
varying MEDIUMP vec2 vTexcoord6 _C(TEXCOORD6);
varying MEDIUMP vec2 vTexcoord7 _C(TEXCOORD7);
varying MEDIUMP vec2 vTexcoord8 _C(TEXCOORD8);




#ifdef USE_FILTER_SMOOTH
#  define K0 0.1
#  define K1 0.1
#  define K2 0.1
#  define K3 0.1
#  define K4 0.2
#  define K5 0.1
#  define K6 0.1
#  define K7 0.1
#  define K8 0.1
#endif

#ifdef USE_FILTER_SHARPEN
#  define K0 -1.0
#  define K1 -1.0
#  define K2 -1.0
#  define K3 -1.0
#  define K4 9.0
#  define K5 -1.0
#  define K6 -1.0
#  define K7 -1.0
#  define K8 -1.0
#endif

#ifdef USE_FILTER_EDGE
#  define K0 -1.0
#  define K1 -1.0
#  define K2 -1.0
#  define K3 -1.0
#  define K4 8.0
#  define K5 -1.0
#  define K6 -1.0
#  define K7 -1.0
#  define K8 -1.0
#endif

#ifdef USE_FILTER_RAISED
#  define K0 0.0
#  define K1 0.0
#  define K2 -2.0
#  define K3 0.0
#  define K4 2.0
#  define K5 0.0
#  define K6 1.0
#  define K7 0.0
#  define K8 0.0
#endif

#ifdef USE_FILTER_BLUR
#  define K0 0.0
#  define K1 0.0
#  define K2 1.0
#  define K3 0.0
#  define K4 0.0
#  define K5 0.0
#  define K6 1.0
#  define K7 0.0
#  define K8 0.0
#endif



SAMPLER2D_RAW(texture0);


void main()
{
#ifdef BLIT_ONLY
	LOWP vec4 color = HANDLE_TEX2D_READ_RAW(texture0, vTexcoord4);
#else
	LOWP vec4 color = HANDLE_TEX2D_READ_RAW(texture0, vTexcoord0)*K0;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord1)*K1;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord2)*K2;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord3)*K3;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord4)*K4;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord5)*K5;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord6)*K6;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord7)*K7;
	color += HANDLE_TEX2D_READ_RAW(texture0, vTexcoord8)*K8;
#endif
	gl_FragColor = vec4(color.rgb, 1.0);
}

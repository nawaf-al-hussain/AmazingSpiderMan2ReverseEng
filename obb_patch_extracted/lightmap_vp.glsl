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




////////////////////////////////////////////////// VERTEX

///////////////////////////// Presicion
#define LOWP lowp
#define MEDIUMP mediump
#define HIGHP highp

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

#if Shader_Device >= SHADER_DEVICE_LOW_END
  const HIGHP float global_Fog_Start = 8000.0;
  const HIGHP float global_Fog_End = 30000.0;
#else
  uniform HIGHP float global_Fog_Start;
  uniform HIGHP float global_Fog_End;
#endif

LOWP float fog(HIGHP vec4 WorldPosition)
{
	MEDIUMP float viewDistance = dot(viewt[2], WorldPosition); // column major here
	return SATURATE((-viewDistance-global_Fog_Start)/(global_Fog_End-global_Fog_Start));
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




#if Shader_Toned

#if Shader_Device >= SHADER_DEVICE_LOW_END
  const LOWP vec3 global_ToneGain_Near = vec3(0.98, 0.89, 0.86);
  const LOWP vec3 global_ToneOffset_Near = vec3(0.01, 0.01, 0.01);
  const LOWP vec3 global_ToneGain_Far = vec3(0.03, 0.05, 0.06);
  const LOWP vec3 global_ToneOffset_Far = vec3(0.47, 0.62, 0.72);
#else
  uniform LOWP vec3 global_ToneGain_Near;
  uniform LOWP vec3 global_ToneOffset_Near;
  uniform LOWP vec3 global_ToneGain_Far;
  uniform LOWP vec3 global_ToneOffset_Far;
#endif

  void tone(LOWP float fogFactor)
  {
#if Shader_DisableNearTone
	  vToneGain = mix(vec3(1.0, 1.0, 1.0), global_ToneGain_Far, fogFactor);
	  vToneOffset = global_ToneOffset_Far * fogFactor;
#else
	  vToneGain = mix(global_ToneGain_Near, global_ToneGain_Far, fogFactor);
	  vToneOffset = mix(global_ToneOffset_Near, global_ToneOffset_Far, fogFactor);
#endif
  }
#else
# define tone(x)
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

attribute HIGHP vec3 position _C(POSITION);
#if defined USE_CUBEMAP || defined USE_SPECULAR || (defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX)) || USE_SHADOW_MAP
  attribute LOWP vec3 normal _C(NORMAL);
#endif



DECL_TEX_COORD(texcoord0, texcoord0_scaleoffset) _C(TEXCOORD0);
DECL_TEX_COORD(texcoord1, texcoord1_scaleoffset) _C(TEXCOORD1); // lightmap

#if defined USE_LAYERED_VC || defined USE_VERTEX_ANIM
# ifdef DCC_MAX
  attribute LOWP vec3 color0 _C(TEXCOORD2);
  attribute LOWP float alpha0 _C(TEXCOORD3);
# else
  attribute LOWP vec4 color0 _C(TEXCOORD2);
# endif
#endif

uniform HIGHP float Time;

#ifdef USE_VERTEX_ANIM
#ifdef DCC_MAX
# define WEIGHT_ATTR alpha0
#else
# define WEIGHT_ATTR color0.a
#endif // DCC_MAX
# define WORLD_MAT world
# define TIME Time
// -*- mode: c++; -*-


#ifndef WEIGHT_ATTR
  attribute LOWP float alpha0;
# define WEIGHT_ATTR alpha0
#endif

#ifndef TIME
  uniform HIGHP float Time;
# define TIME Time
#endif

#ifndef WORLD_MAT
  uniform HIGHP mat4 world;
# define WORLD_MAT world
#endif


#ifndef WORLD_UP
# define WORLD_UP vec3(0.0, 0.0, 1.0)
#endif

#if defined DCC_MAX || (Shader_Editor && Shader_Win32)
  const HIGHP vec3 global_VertexMovementForce = vec3(100.0, 100.0, 100.0);
#else
  uniform HIGHP vec3 global_VertexMovementForce;
#endif

// polynomial approximation of a sin wave like function
// f(x) = ax^3 + bax^2 + cx + d;
// f(0) = 0, f(1) = 0, f(-1) = 0
// 6 instructions (frac,+,*)
// sin(w) ~= CheapWave(r / PIMul2) * 20.72f
HIGHP float cheapWave(HIGHP float r)
{
	float x = fract(r);
	return x * (x - 0.5) * (x - 1.0);
}

HIGHP vec3 animate(HIGHP vec3 worldP)
{
	const HIGHP vec3 worldUp = WORLD_UP;
	HIGHP vec3 worldCenter = (WORLD_MAT*vec4(0.0, 0.0, 0.0, 1.0)).xyz;
	HIGHP vec3 worldDirFromCenter = worldP-worldCenter;
	HIGHP vec3 worldTangent = cross(worldDirFromCenter, worldUp);
	worldTangent.x += 0.001; // prevent 0 length
	worldTangent = normalize(worldTangent);
	HIGHP float frequencyOffset = worldTangent.x+worldTangent.y;
	HIGHP float maxAmplitude = global_VertexMovementForce.y*WEIGHT_ATTR;

	const HIGHP float PIMul2 = 1.0 / (3.14159265 * 2.0);
	HIGHP float frequencyOffsetForCheapWave = (frequencyOffset+TIME)*PIMul2;
	HIGHP float tangentAmplitude = cheapWave(global_VertexMovementForce.x + frequencyOffsetForCheapWave)*maxAmplitude;
	HIGHP float verticalAmplitude = cheapWave(global_VertexMovementForce.z + frequencyOffsetForCheapWave)*maxAmplitude;
	
	//apply the vertex offset
	worldP.xyz += worldTangent*tangentAmplitude;
	worldP.xyz += worldUp*verticalAmplitude;
	return worldP;
}
#endif

#if defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX)
  uniform MEDIUMP vec2 UVTile, UVOffset;
#endif


void main()
{
	HIGHP vec4 P = vec4(position, 1.0);
	HIGHP vec4 worldP = world*P;
#ifdef USE_VERTEX_ANIM
	worldP.xyz = animate(worldP.xyz);
#endif
	gl_Position = viewprojection*worldP;

	vTexcoord0 = TEX_COORD(texcoord0, texcoord0_scaleoffset);
	vTexcoord1 = TEX_COORD(texcoord1, texcoord1_scaleoffset);

#if defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX)
	HIGHP vec2 uvTrans = vec2(fract(UVOffset.x*Time), fract(UVOffset.y*Time));
	HIGHP vec2 uv = vTexcoord0*UVTile;
	vTexcoord0 = uv+uvTrans;
	vTexcoord2 = uv*0.5+uvTrans.yx;
#endif

#if defined USE_CUBEMAP || defined USE_SPECULAR || (defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX)) || USE_SHADOW_MAP
	HIGHP vec3 worldN = (worldit*vec4(normal, 0.0)).xyz;
	worldN = normalize(worldN);
#endif

#if defined USE_CUBEMAP || (defined(USE_WATER_FX) && !defined(USE_LOW_WATER_FX))
	HIGHP vec3 worldV = EyePos-worldP.xyz;
	vReflect = reflect(-worldV, worldN).xzy;
#endif

#ifdef USE_LAYERED_VC
	vColor = color0.xyz;
#endif

#if defined USE_SPECULAR || USE_SHADOW_MAP
	vP = worldP;
	vN = worldN;
#endif

#ifdef USE_SPECULAR

# if Shader_PerPixelSpecular
	vEye = EyePos;
# else
	vToEye = normalize(EyePos - vP.xyz);
# endif
#endif

	tone(fog(worldP));
}


////////////////////////////////////////////////// FRAGMENT

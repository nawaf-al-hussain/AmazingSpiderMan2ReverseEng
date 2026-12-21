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



#ifndef Shader_PVR54X
# define Shader_PVR54X 0
#endif

#ifdef USE_FX0 // patch
# ifndef DISABLE_TONE
#  define DISABLE_TONE
# endif 
#endif

#if Shader_Device >= SHADER_DEVICE_LOW
# if defined(USE_NORMALMAP) && (!defined(VB_MC_SHADER) || Shader_Device > SHADER_DEVICE_LOW || (Shader_PVR54X == 1))
#  undef USE_NORMALMAP
# endif
#endif

#if Shader_Device >= SHADER_DEVICE_LOW
# if defined(USE_SPEC) && (!defined(VB_MC_SHADER) || Shader_Device > SHADER_DEVICE_LOW || (Shader_PVR54X == 1))
#  undef USE_SPEC
# endif
#endif

#if Shader_Device >= SHADER_DEVICE_LOW_END
# ifdef USE_LIGHT
#  undef USE_LIGHT
# endif
#endif

////////////////////////////////////////////////// ALL

varying MEDIUMP vec2 vTexcoord0;
#ifdef USE_FX0
  varying MEDIUMP vec2 vTexcoord1;
  varying MEDIUMP vec2 vTexcoord2;
#endif

#ifdef USE_NORMALMAP
  varying MEDIUMP vec3 vT;
  varying MEDIUMP vec3 vB;
#endif // USE_NORMALMAP

  varying MEDIUMP vec3 vN;
  varying MEDIUMP vec3 vV;

#ifdef USE_LIGHT

  //varying LOWP vec3 vH; // bug fix, too much varying
  varying MEDIUMP vec3 vL;

# ifdef VB_MC_SHADER
  //varying LOWP vec3 vH_Back; // bug fix, too much varying
# endif
  
#endif // USE_LIGHT

////////////////////////////////////////////////// VERTEX

attribute HIGHP vec3 position _C(POSITION);
attribute MEDIUMP vec2 texcoord0 _C(TEXCOORD0);
attribute LOWP vec3 normal _C(NORMAL);
#ifdef USE_NORMALMAP
  attribute LOWP vec3 binormal _C(BINORMAL);
  attribute LOWP vec3 tangent _C(TANGENT);
#endif

#define HAS_NORMAL
// -*- mode: c++; -*-


#ifndef Shader_GPUSkinning
# define Shader_GPUSkinning 0
#endif


HIGHP vec3 locP;

#ifdef HAS_NORMAL
  LOWP vec3 locN;
#endif
#ifdef USE_NORMALMAP
  LOWP vec3 locT;
  LOWP vec3 locB;
#endif // USE_NORMALMAP

#ifndef Shader_Android_GPUSkinning
#  define Shader_Android_GPUSkinning 0
#endif

#if Shader_GPUSkinning || Shader_Android_GPUSkinning

# ifndef MAX_BONE_COUNT
#    if Shader_Android_GPUSkinning
#      define MAX_BONE_COUNT 54
#    else
#       define MAX_BONE_COUNT 60
#    endif
# endif

uniform HIGHP mat4 BoneMatrices[MAX_BONE_COUNT];
uniform LOWP vec4 WeightMask;
attribute HIGHP vec4 SkinWeights;
attribute MEDIUMP vec4 SkinIndices;


void skinning()
{
	HIGHP vec4 weights = SkinWeights * WeightMask;
    HIGHP vec3 netPosition = vec3(0.0, 0.0, 0.0);
#ifdef HAS_NORMAL
	LOWP vec3 netNormal = vec3(0.0, 0.0, 0.0);
#endif

#ifdef USE_NORMALMAP
	LOWP vec3 netTangent = vec3(0.0, 0.0, 0.0);
	LOWP vec3 netBinormal = vec3(0.0, 0.0, 0.0);
#endif
	MEDIUMP vec4 indices = SkinIndices;
    for (LOWP int i = 0; i < 4; i++)
    {
		MEDIUMP int index = int(indices[i]);
        netPosition += weights[i] * (BoneMatrices[index] * vec4(position.xyz, 1)).xyz;
#ifdef HAS_NORMAL
        netNormal += weights[i] * (BoneMatrices[index] * vec4(normal.xyz, 0)).xyz;
#endif // HAS_NORMAL

#ifdef USE_NORMALMAP
		netTangent += weights[i] * (BoneMatrices[index] * vec4(tangent.xyz, 0)).xyz;
		netBinormal += weights[i] * (BoneMatrices[index] * vec4(binormal.xyz, 0)).xyz;
#endif // USE_NORMALMAP
    }

	locP = netPosition;
#ifdef HAS_NORMAL
	locN = netNormal;
#endif // HAS_NORMAL

#ifdef USE_NORMALMAP
	locB = netBinormal;
	locT = netTangent;
#endif // USE_NORMALMAP

}

#else

void skinning()
{
	locP = (world*vec4(position, 1.0)).xyz;
#ifdef HAS_NORMAL
	locN = (worldit*vec4(normal, 0.0)).xyz;
#endif // HAS_NORMAL

#ifdef USE_NORMALMAP
	locT = (world*vec4(tangent, 0.0)).xyz;
	locB = (world*vec4(binormal, 0.0)).xyz;
#endif // USE_NORMALMAP
}

#endif




#ifdef USE_FX0
  uniform HIGHP float Time;
  uniform MEDIUMP vec2 TexCoordScrollSpeed;
  uniform MEDIUMP vec2 TexCoordTile;
#endif

#ifdef USE_IMPORT_LIGHT
  uniform LOWP vec3 ImportLight_Pos; // notice, global, bind in Max
#endif

void main()
{
	skinning();
	gl_Position = viewprojection*vec4(locP, 1.0);

	vTexcoord0 = texcoord0;
#ifdef USE_FX0
	vTexcoord1 = vec2(texcoord0.x+fract(Time*TexCoordScrollSpeed.x), texcoord0.y+fract(Time*TexCoordScrollSpeed.y));
	vTexcoord2 = texcoord0*TexCoordTile;
#endif

#ifndef DISABLE_TONE
	tone(fog(vec4(locP, 1.0)));
#endif

	LOWP vec3 viewDir = normalize(EyePos - locP);
	vV = viewDir;
	vN = locN;

#ifdef USE_NORMALMAP
	vT = locT;
	vB = locB;
#endif // USE_NORMALMAP

#ifdef USE_LIGHT
# ifdef USE_IMPORT_LIGHT
	vL = normalize(ImportLight_Pos - locP);
# else
	vL = normalize(LightDir);
# endif
	//vH = normalize(vL + viewDir); // too much varying
#  ifdef VB_MC_SHADER
	//vH_Back = normalize(viewDir - vL); // too much varying
#  endif	
#endif // USE_LIGHT

}


// -*- mode: c++; -*-

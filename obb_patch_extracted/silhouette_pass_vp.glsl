// Do not modify this file directly, plz check *.gx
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





attribute HIGHP vec3 position _C(POSITION);
attribute LOWP vec3 normal _C(NORMAL);

#ifdef FORCE_HW_SKINNING
# ifndef USE_HW_SKINNING
#  define USE_HW_SKINNING
# endif
#endif

#ifdef USE_HW_SKINNING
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


#endif

uniform HIGHP float SilhouetteSize;

void main()
{
#ifdef USE_HW_SKINNING
	skinning();
	gl_Position = viewprojection*vec4(locP+locN*SilhouetteSize, 1.0);
#else
	gl_Position = wvp*vec4(position+normal*SilhouetteSize, 1.0);
#endif

}


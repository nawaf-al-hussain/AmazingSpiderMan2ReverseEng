// Do not modify this file directly, plz check *.gx
// -*- mode: c++; -*-
#ifndef Shader_Editor
# define Shader_Editor 0
#endif

#if !Shader_Win32
# undef Shader_Editor
# define Shader_Editor 0
#endif

#ifdef DCC_MAX
# ifdef Shader_Editor
#  undef Shader_Editor
# endif
# define Shader_Editor 1
#endif


#ifdef DCC_MAX
# define _C(SEM) : SEM
#else
# define _C(_)
#endif

#define HIGHP highp
#define MEDIUMP mediump
#define LOWP lowp

//////////////////////////////////////////////////


#if Shader_Editor

varying vec2 vTexcoord0 _C(TEXCOORD0);
varying vec4 vTexcoord1 _C(TEXCOORD1);
varying vec3 vReflect _C(TEXCOORD3);
varying vec3 vColor _C(TEXCOORD4);

varying vec3 vEye _C(TEXCOORD5);
varying vec3 vP _C(TEXCOORD6);
varying vec3 vN _C(TEXCOORD7);
varying vec3 vT _C(TEXCOORD8);

#ifdef USE_WATER_FX
  varying vec2 vTexcoord3 _C(TEXCOORD9);
#endif

#endif // Shader_Editor

//////////////////////////////////////////////////


attribute vec3 position _C(POSITION);


#if Shader_Editor
//////////////////////////////////////////////////
// Shader Editor

// options
uniform int UseVertexAnim;

attribute vec3 normal _C(NORMAL);
attribute vec3 tangent _C(TANGENT);
attribute vec3 binormal _C(BINORMAL);

attribute vec2 texcoord0 _C(TEXCOORD0);
attribute vec2 texcoord1 _C(TEXCOORD1);

#ifdef DCC_MAX
  attribute vec3 color0 _C(TEXCOORD2);
  attribute float alpha0 _C(TEXCOORD3);
#else
  attribute vec4 color0 _C(TEXCOORD2);
#endif


uniform float Time;

#ifdef DCC_MAX
# define WEIGHT_ATTR alpha0
#else
# define WEIGHT_ATTR color0.a
#endif
#define TIME Time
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

uniform mat4 World;
uniform mat4 viewprojection;
uniform mat4 worldit;
uniform vec3 eyepos;
uniform float LightmapResolutionScale;
uniform vec4 LightmapScaleOffset;

#ifdef USE_WATER_FX
  uniform vec2 UVTile, UVOffset;
#endif

void main()
{
	vec4 worldP = World*vec4(position, 1.0);
	if (bool(UseVertexAnim))
	{
		worldP.xyz = animate(worldP.xyz);
	}
	gl_Position = viewprojection*worldP;
	vec3 worldN = (worldit*vec4(normal, 0.0)).xyz;
	worldN = normalize(worldN);
	vec3 worldV = eyepos-worldP.xyz;
	vReflect = reflect(-worldV, worldN).xzy;

#ifdef USE_WATER_FX
	vec2 uvTrans = vec2(fract(UVOffset.x*Time), fract(UVOffset.y*Time));
	vTexcoord0 = texcoord0*UVTile+uvTrans;
	vTexcoord3 = texcoord0*UVTile*0.5+uvTrans.yx;
#else
	vTexcoord0 = texcoord0;
#endif

	vTexcoord1.xy = texcoord1*LightmapScaleOffset.xy+LightmapScaleOffset.zw;
	vTexcoord1.zw = texcoord1*LightmapResolutionScale;

	vColor = color0.rgb;

	vEye = eyepos;
	vN = worldN;
	vP = worldP.xyz;
	vT = normalize((World*vec4(tangent, 0.0)).xyz);
}

#else // !Shader_Editor
//////////////////////////////////////////////////

uniform HIGHP mat4 wvp;

void main()
{
	gl_Position = wvp*vec4(position, 1.0);
}
#endif

//////////////////////////////////////////////////

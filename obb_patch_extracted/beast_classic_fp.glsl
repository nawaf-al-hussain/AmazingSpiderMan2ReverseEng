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
// -*- mode: c++; -*-


#if Shader_Editor
//////////////////////////////////////////////////
// Shader Editor

// opotions
uniform int UseSpecular;
uniform int DoNotReceiveShadow;
uniform int UseVertexColor;


#if Shader_Editor && !(defined DCC_MAX)
  GLITCH_UNIFORM_PROPERTIES(DiffuseMapSampler, (texcoord = texcoord0, semantic = texture))
#endif

uniform int UseDiffuseColorOnly;
uniform sampler2D DiffuseMapSampler;

uniform int UseAlphaMap;
uniform sampler2D AlphaMapSampler;

#ifdef USE_LAYERED_VC
  uniform sampler2D DiffuseMapSampler1;
  uniform sampler2D DiffuseMapSampler2;
#endif
uniform vec4 DiffuseColor;
uniform float DiffuseScale;

uniform int UseSpecularColorOnly;
uniform sampler2D SpecularMapSampler;
uniform vec4 SpecularColor;
uniform float SpecularScale;

uniform int UseEmissiveColorOnly;
uniform sampler2D EmissiveMapSampler;
uniform vec4 EmissiveColor;
uniform float EmissiveScale;

uniform int UseOpaqueColorOnly;
uniform sampler2D OpaqueMapSampler;
uniform vec4 OpaqueColor;
uniform float OpaqueScale;

uniform float Shininess;
uniform float Reflection;


uniform int UseEnvMap;
uniform samplerCube EnvMapSampler;

uniform sampler2D LightMapSampler;

uniform int UseNormalMap;
uniform sampler2D NormalMapSampler;

#ifdef USE_WATER_FX
  uniform vec3 WaterColorGain, WaterColorOffset;
  uniform float ReflDistortFactor;
#endif

uniform sampler2D EDITOR_CheckerSampler;
uniform int EDITOR_ShowDiffuseOnly;
uniform int EDITOR_ShowSpecularOnly;
uniform int EDITOR_ShowEmissiveOnly;
uniform int EDITOR_ShowOpaqueOnly;
uniform int EDITOR_ShowLightmapResolution;
uniform int EDITOR_ShowShininessOnly;
uniform int EDITOR_ShowReflectionOnly;
uniform int EDITOR_UseLightmap;
uniform int EDITOR_ShowLightmapOnly;
uniform int EDITOR_ShowNormalOnly;
uniform float EDITOR_LightMapIntensity;


uniform vec3 LightDir;
uniform vec4 LightColorMultiplied;

void main()
{
	vec4 diffuse, specular, emissive, opaque, bump;

	bump = vec4(0.5, 0.5, 1.0, 1.0); // default, point out of surface

	diffuse = texture2D(DiffuseMapSampler, vTexcoord0);
	if (bool(UseAlphaMap))
	{
		diffuse.a = texture2D(AlphaMapSampler, vTexcoord0).r;
	}
#ifdef USE_ALPHA_TEST
	if (diffuse.a < 0.5)
		discard;
#endif

#ifdef USE_LAYERED_VC
	diffuse.rgb *= vColor.r;
	diffuse.rgb += texture2D(DiffuseMapSampler1, vTexcoord0).rgb*vColor.g;
	diffuse.rgb += texture2D(DiffuseMapSampler2, vTexcoord0).rgb*vColor.b;
	diffuse.rgb = min(diffuse.rgb, 1.0);
#endif
	if (bool(UseDiffuseColorOnly))
		diffuse = DiffuseColor;
	diffuse.rgb *= DiffuseScale;

	specular = texture2D(SpecularMapSampler, vTexcoord0);
	if (bool(UseSpecularColorOnly))
		specular = SpecularColor;
	specular.rgb *= SpecularScale;

	emissive = texture2D(EmissiveMapSampler, vTexcoord0);
	if (bool(UseEmissiveColorOnly))
		emissive = EmissiveColor;
	emissive.rgb *= EmissiveScale;

	opaque = texture2D(OpaqueMapSampler, vTexcoord0);
	if (bool(UseOpaqueColorOnly))
		opaque = OpaqueColor;
	opaque.rgb *= OpaqueScale;

#ifndef USE_WATER_FX
	if (bool(UseNormalMap))
#endif
	{
		bump.rgb = texture2D(NormalMapSampler, vTexcoord0).rgb;
#ifdef USE_WATER_FX
		bump.rgb = mix(bump.rgb, 
					   texture2D(NormalMapSampler, vTexcoord3).rgb, 
					   0.5);
#endif
		bump.rgb = bump.rgb*2.0-1.0;
	}


	vec3 lm = vec3(1.0, 1.0, 1.0);
	if (!bool(DoNotReceiveShadow))
	{
		lm = texture2D(LightMapSampler, vTexcoord1.xy).rgb;
	}
	if (bool(UseVertexColor))
	{
		lm = vColor.rgb;
	}
	lm *= EDITOR_LightMapIntensity;

	bool acceptLmShade = true;

	vec4 final = vec4(0.9, 0.9, 0.9, 1.0);
	if (bool(EDITOR_ShowDiffuseOnly))
	{
		final = diffuse;
	}
	else if (bool(EDITOR_ShowSpecularOnly))
	{
		final = specular;
	}
	else if (bool(EDITOR_ShowEmissiveOnly))
	{
		final = emissive;
	}
	else if (bool(EDITOR_ShowOpaqueOnly))
	{
		final = opaque;
	}
	else if (bool(EDITOR_ShowShininessOnly))
	{
		final = vec4(Shininess, Shininess, Shininess, 1.0);
	}
	else if (bool(EDITOR_ShowReflectionOnly))
	{
		final = vec4(Reflection, Reflection, Reflection, 1.0);
	}
	else if (bool(EDITOR_ShowNormalOnly))
	{
		if (bool(UseNormalMap))
		{
			mat3 TangentToWorld;
			TangentToWorld[0] = vT;
			TangentToWorld[1] = cross(vN, vT);
			TangentToWorld[2] = vN;
			final = vec4((TangentToWorld*bump.rgb)*0.5+0.5, 1.0);
		}
		else
		{
			final = vec4(vN*0.5+0.5, 1.0);
		}
	}
	else if (bool(EDITOR_ShowLightmapOnly))
	{
		final.rgb = lm;
		acceptLmShade = false;
	}

	vec3 reflVec = vReflect;
#ifdef USE_WATER_FX
	reflVec += vec3(bump.rg*ReflDistortFactor, 0.0);
#endif
	vec3 reflColor = textureCube(EnvMapSampler, reflVec).rgb;

#ifdef USE_WATER_FX
	final.rgb = reflColor*WaterColorGain+WaterColorOffset;
#else
	if (bool(UseEnvMap))
	{
		final.rgb += reflColor*(1.0-diffuse.a);
	}
#endif

#ifndef USE_SPECULAR
	if (bool(UseSpecular))
#endif
	{
		float NdotH = max(0.0, dot(vN, normalize(normalize(vEye-vP)+normalize(LightDir))));
		final.rgb += pow(NdotH, 32.0*diffuse.r)*diffuse.r*LightColorMultiplied.rgb;
	}


	if (acceptLmShade && bool(EDITOR_UseLightmap))
	{
		final.rgb *= lm;
	}



	if (bool(EDITOR_ShowLightmapResolution))
	{
		vec4 lmRes = texture2D(EDITOR_CheckerSampler, vTexcoord1.zw);
		final.rgb *= lmRes.rgb*0.5+0.5;
	}

#ifdef USE_ALPHA
# define alpha final.a
#else
# define alpha 1.0
#endif

	gl_FragColor = vec4(final.rgb, alpha);
}

#else // ! Shader_Editor
//////////////////////////////////////////////////

void main()
{
	gl_FragColor = vec4(1.0, 1.0, 0.0, 1.0);
}

#endif // Shader_Editor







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

// -*- mode: c++; -*-

////////////////////////////////////////////////// FRAGMENT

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



#if Shader_Debug
	uniform LOWP sampler2D global_DEBUG_MipVisMapSampler;
	uniform LOWP float global_DEBUG_MipVisLerp;
	LOWP vec3 getMipVis(LOWP vec3 c, LOWP vec2 uv)
	{
		return mix(c, texture2D(global_DEBUG_MipVisMapSampler, uv).rgb, global_DEBUG_MipVisLerp);
	}
#endif
SAMPLER2D_RAW(DiffuseMapSampler);

#ifdef USE_NORMALMAP
  SAMPLER2D_RAW(NormalMapSampler);
#endif

#ifdef USE_LIGHT

# if defined USE_SPEC && !defined USE_DIFF_SPEC
    SAMPLER2D_RAW(SpecularMapSampler);
# endif

  uniform LOWP vec3 CharAmbColor;
  uniform LOWP vec3 CharDiffuseColor;
  uniform LOWP vec3 CharBackDiffuseColor;

# ifdef USE_SPEC
  uniform LOWP vec3 SpecularColor;
  uniform LOWP float SpecularIntensity;
  uniform MEDIUMP float Shininess;
# ifdef VB_MC_SHADER
  uniform LOWP float SpecularIntensityBack;
# endif  
#endif // USE_SPEC

#ifdef VB_MC_SHADER
	uniform LOWP vec3 AmbientCube_BottomColor;
	uniform LOWP vec3 AmbientCube_TopColor;
	uniform LOWP vec3 AmbientCube_SideColor;
#endif

# ifdef USE_FRESNEL
  uniform LOWP vec3 FresnelColor;
  uniform MEDIUMP float FresnelIntensity;
  uniform LOWP float FresnelPower;
# endif // USE_FRESNEL

# ifdef USE_RIM
  uniform LOWP vec3 RimColor;
  uniform LOWP float RimLevel;
# endif // USE_RIM

#endif // USE_LIGHT



#ifdef USE_OBJECT_ALPHA
  uniform LOWP float ObjectAlpha;
#endif

#if Shader_Debug || defined DCC_MAX
  uniform LOWP int DEBUG_LightContrib; // notice, loc, bind in MAX
  uniform LOWP int DEBUG_RimLightContrib;
#endif

#ifdef USE_FX0
  SAMPLER2D_RAW(FxMapSampler);
  uniform LOWP vec3 IllumColor;
  uniform LOWP float IllumIntensity;
  #if !Shader_PVR54X
  uniform LOWP float IllumIntensity2;
  uniform LOWP vec3 IllumColor1;
  uniform LOWP vec3 IllumColor2;
  SAMPLER2D_RAW(FxDetailMap);
  #endif
#endif

#if Shader_SunOcclusion
DECL_SUN_OCCLUSION(SunOcclusion)
#endif

// ! Caution, plz modify with carefully, not refactored.

#ifdef USE_VELMAP
  uniform MEDIUMP float VelStrength;
#endif

#ifndef Shader_ColorCorrection
#  define Shader_ColorCorrection 0
#endif

#if Shader_ColorCorrection && defined(VB_MC_SHADER)
  uniform LOWP mat4 global_MCColorMat;
#endif

void main()
{
#ifdef USE_VELMAP_MASK

	gl_FragColor = vec4(0.0, 0.0, 1.0, 1.0);

#else // !USE_VELMAP_MASK


#ifdef USE_NORMALMAP
	MEDIUMP vec3 bump = HANDLE_TEX2D_READ_RAW(NormalMapSampler, vTexcoord0).rgb;
	bump = normalize(bump*2.0-1.0);
	//MEDIUMP vec3 normal = normalize(vN+vT*bump.x+vB*bump.y);
	MEDIUMP vec3 normal = normalize(vN+vT*bump.x-vB*bump.y);
#else
	MEDIUMP vec3 normal = normalize(vN);
#endif	

#ifdef USE_VELMAP

	LOWP vec3 vel = normalize((view*vec4(normal, 0.0)).xyz);
	vel.xy = vel.xy*0.5+0.5;
	vel.z = 1.0-(1.0-vel.z)*VelStrength;
	gl_FragColor = vec4(vel, 1.0);

#else // !USE_VELMAP

	LOWP vec4 diff = HANDLE_TEX2D_READ_RAW(DiffuseMapSampler, vTexcoord0);

 #ifdef USE_ALPHATEST	
	if (diff.a < 0.5) discard;
 #endif

#ifdef USE_FX0
	LOWP vec4 fxFixedMask = HANDLE_TEX2D_READ_RAW(FxMapSampler, vTexcoord0);
	LOWP vec4 fxFlowingMask = HANDLE_TEX2D_READ_RAW(FxMapSampler, vTexcoord1);

	// self illum (lighting lines, mask drawn in diffuse alpha channel)
	LOWP float fxMask = 1.0-diff.a;
	LOWP float fxIntensity = clamp(fxFlowingMask.a*IllumIntensity*fxMask, 0.0, 1.0);
	diff.rgb = mix(diff.rgb, IllumColor, fxIntensity);

	#if !Shader_PVR54X
	LOWP vec3 fxDetail = HANDLE_TEX2D_READ_RAW(FxDetailMap, vTexcoord2).rgb;
	LOWP float fxMask2 = min(1.0, (fxFixedMask.r+fxFixedMask.g+fxFixedMask.b))*IllumIntensity2*fxFlowingMask.b;
	LOWP vec3 fxIllumColor = 
		fxFixedMask.r * IllumColor1
		+ fxFixedMask.g * IllumColor2;
	diff.rgb += fxDetail*fxIllumColor*fxMask2;
	#endif
#endif

#ifdef USE_OBJECT_ALPHA
# define alpha ObjectAlpha
#else
# define alpha 1.0
#endif

#if defined(VB_MC_SHADER) && defined(USE_LIGHT)
	// ---
	MEDIUMP float NdotL = dot(normal, vL);
	MEDIUMP float NdotH;
	NdotH = 0.0;
	if (NdotL > 0.0)
	{
		NdotH = clamp(dot(normal, normalize(vV + vL))*0.5+0.5, 0.0, 1.0);
	}
	MEDIUMP float NdotH_back = clamp(dot(normal, normalize(vV - vL))*0.5+0.5, 0.0, 1.0);
	
# ifdef USE_SPEC
	LOWP vec3 specMap = HANDLE_TEX2D_READ_RAW(SpecularMapSampler, vTexcoord0).rgb;
#endif	
	
	// --- AMBIENT CUBE ---
	// (http://deathmatchclassic.com/publications/2006/SIGGRAPH06_Course_ShadingInValvesSourceEngine.pdf => 8.4.1)
	MEDIUMP vec3 normalSq = normal * normal;
	MEDIUMP vec3 ambientCube = (normalSq.x + normalSq.y) * AmbientCube_SideColor.rgb;								
	MEDIUMP float normZ = (normal.z*0.5+0.5);
	ambientCube += mix(AmbientCube_BottomColor, AmbientCube_TopColor.rgb, normZ * normZ);
	MEDIUMP vec3 finalLight = ambientCube;
    
	// --- DIFFUSE FROM SUN ---	
	finalLight += get_diff_and_backdiff(normal, vL, vec3(0.0,0.0,0.0), CharDiffuseColor, CharBackDiffuseColor);
		
	// --- CLAMP TOTAL DIFFUSE LIGHTING ---
	// I skip that because color grading darkens the MC, 
	// so I have to allow some "burning" during shading to compensate 
	//finalLight = clamp(finalLight, 0.0, 1.0);
    
	// --- FINAL COMBINE ---
	MEDIUMP vec3 final = finalLight * diff.rgb; 
    
# ifdef USE_SPEC
	// --- SUN SPEC ---
	LOWP vec3 spec = get_specular(NdotH, Shininess, SpecularColor, SpecularIntensity);
	
	// --- FINAL COMBINE WITH SUN SPEC ---
	final += (spec * specMap);
	
	#if Shader_Device < SHADER_DEVICE_LOW	
	// --- BACK SPEC ---
	LOWP vec3 backSpec = get_specular(NdotH_back, Shininess, SpecularColor, SpecularIntensityBack);   
	
	// --- FINAL COMBINE WITH BACK SPEC --- 	
	final += (backSpec * specMap);
	#endif
#endif	
	
#if Shader_Debug || defined DCC_MAX
	if (bool(DEBUG_LightContrib))
	{
		final = clamp(finalLight, 0.0, 1.0);
	}
#endif

#else // VB_MC_SHADER

#ifdef USE_LIGHT

# ifdef USE_SPEC
#  ifdef USE_DIFF_SPEC
	LOWP vec3 spec = vec3((diff.r+diff.g+diff.b)*0.33);
#  else
	LOWP vec3 spec = HANDLE_TEX2D_READ_RAW(SpecularMapSampler, vTexcoord0).rgb;
#  endif // USE_DIFF_SPEC
# endif // USE_SPEC



	MEDIUMP float NdotH = dot(normal, normalize(vL + vV))*0.5+0.5;

	MEDIUMP vec3 light = 
		(get_diff_and_backdiff(normal, vL, CharAmbColor, CharDiffuseColor, CharBackDiffuseColor)
# ifdef USE_SPEC
		 + get_specular(NdotH, Shininess, SpecularColor, SpecularIntensity)*spec
# endif
# ifdef USE_FRESNEL
		 + get_fresnel(NdotH, FresnelPower, FresnelColor, FresnelIntensity)
# endif
# ifdef USE_RIM
		 + get_rim(normal, vV, RimColor, RimLevel)
# endif
		) * LightColor.rgb;
		
#else // !USE_LIGHT
	MEDIUMP vec3 light = LightColor.rgb;
#endif // USE_LIGHT

	LOWP vec3 final = clamp(diff.rgb * light, 0.0, 1.0);

#if Shader_Debug || defined DCC_MAX
	if (bool(DEBUG_LightContrib))
	{
		final = clamp(light, 0.0, 1.0);
	}
#endif
#endif // VB_MC_SHADER

#if Shader_SunOcclusion
	HANDLE_SUN_OCCLUSION(final.rgb, SunOcclusion)
#endif

#if Shader_Debug
	final.rgb = getMipVis(final.rgb, vTexcoord0);
#endif

#if Shader_ColorCorrection && defined(VB_MC_SHADER)
	#ifdef DISABLE_TONE
		gl_FragColor = global_MCColorMat * vec4(final, alpha);
	#else
		gl_FragColor = global_MCColorMat * vec4(tone(final), alpha);
	#endif
#else //!(Shader_ColorCorrection && defined(VB_MC_SHADER))
	#ifdef DISABLE_TONE
		gl_FragColor = vec4(final, alpha);
	#else
		gl_FragColor = vec4(tone(final), alpha);
	#endif
#endif

#endif // USE_VELMAP

#endif // USE_VELMAP_MASK
}


//--------------------------------------------------------
// GENERIC LIGHTING SHADER
//--------------------------------------------------------


#define REQUEST_matWorld

//!ignore define DCC_MAX

#ifdef DCC_MAX
	#define DCC(x) : x
	#define SEMANTIC(x) : x
	#define SEM(x) : x
	#define VERTEX_COLOR_TYPE vec3
	#define SPECULAR_LIGHT
	#define SECONDARY_LIGHT
	#define SECONDARY_REFLECTION
#else
	#define DCC(x)
	#define SEMANTIC(x)
	#define SEM(x)
	#define VERTEX_COLOR_TYPE vec4
#endif

#ifdef DCC_MAX // 3DSMax
	#undef SPECULAR_LIGHT	
	#undef LIGHTMAP
	#undef SHADOWMAP
	#undef TONED	
	#undef NORMALMAP
#endif

highp vec3 getYupVec3(highp vec3 inVec, bool inv)
{
	// Correct Y-up axis for 3DSMAX
	#ifdef DCC_MAX
	if(inv){
		return vec3(-inVec.x,-inVec.z,inVec.y);}
	else{
		return vec3(inVec.x,inVec.z,-inVec.y);}
	#else
	return inVec;
	#endif
}

highp vec4 getYupVec4(highp vec4 inVec, bool inv)
{
	// Correct Y-up axis for 3DSMAX
	#ifdef DCC_MAX
	if(inv){
		return vec4(-inVec.x,-inVec.z,inVec.y,inVec.w);}
	else{
		return vec4(inVec.x,inVec.z,-inVec.y,inVec.w);}
	#else
	return inVec;
	#endif
}

highp vec2 getStandardTCoord(highp vec2 inVec)
{
	// Correct TCoord for 3DSMAX
	#ifdef DCC_MAX
	return vec2(inVec.x, 1. - inVec.y);
	#else
	return inVec;
	#endif	
}


uniform highp mat4 WorldViewProjectionMatrix;

#ifdef REQUEST_matWorld
	#ifndef USING_matWorld
		uniform highp mat4 matWorld;
		#define USING_matWorld
	#endif
#endif

#ifdef REQUEST_matWorldI
	#ifndef USING_matWorldI
		uniform highp mat4 matWorldI;
		#define USING_matWorldI
	#endif
#endif

#ifdef REQUEST_matWorldT
	#ifndef USING_matWorldT
		uniform highp mat4 matWorldT;
		#define USING_matWorldT
	#endif
#endif

#ifdef REQUEST_matWorldIT
	#ifndef USING_matWorldIT
		uniform highp mat4 matWorldIT;
		#define USING_matWorldIT
	#endif
#endif

//--------------------------------------------------------
// COMMON SHADER FUNCTIONS
//--------------------------------------------------------

lowp mat3 generateTangentToObject(
	lowp vec3 normal, 
	lowp vec3 tangent, 
	lowp vec3 binormal
	)
{
	return mat3(tangent.x,  tangent.y,  tangent.z,
				binormal.x, binormal.y, binormal.z,
				normal.x,   normal.y,   normal.z);
}

//--------------------------------------------------------

mediump float getLuminance(mediump vec4 col)
{
	return col.r*.3 + col.g*.6 + col.b*.1;
}

//--------------------------------------------------------

lowp float getLambertFactor(
	mediump int _type,
	highp  vec3 _pos,
	highp  vec3 _lightpos,
	highp  vec3 _lightDir,
	lowp   vec3 _normal
	)
{
	highp vec3 _LightDir;
	if( _type == 2 ){ _LightDir = _lightDir; }
	else{  _LightDir = normalize(_lightpos - _pos); } 	// Light dir
	return max(0.,dot(_LightDir,_normal)); 				// Lambert factor
}

lowp float getSpotMask(
	mediump int   _type,
	highp 	vec3  _pos,
	highp 	vec3  _lightPos,
	lowp 	vec3  _lightDir,
	mediump float _cutoff, 
	mediump float _exp
	)
{	
	if( _type == 0 ) return 1.; // Omni
	if( _type == 3 ) return 1.; // Ambient
		
	highp vec3 rayDir = _lightPos - _pos; 
	lowp float rayDot = max(0.,dot(normalize(rayDir),_lightDir));
	
	mediump float limit = 0.;
	mediump float compare = 0.;
	
	if( _type == 1 ) // Spot
	{
		limit = cos(radians(_cutoff*.5));
		compare = rayDot;
	}
		
	if( _type == 2 ) // Directional
	{
		if( _cutoff <= 1. ) return 1.;
		highp float angle = acos(rayDot);
		highp float rayDist = sin(angle) * length(rayDir);
		limit = _cutoff;
		compare = rayDist;
	}	
	
	lowp float stepper 	 = (compare - limit) / (1. - limit);
	lowp float mask 	 = smoothstep(0.,1.,stepper);
	
	return _lightPos.x;
	return pow(mask,_exp);
	
}

//--------------------------------------------------------

mediump float getAttenuationFactor(
	highp 	vec3 _pos,
	highp 	vec3 _lightpos, 
	mediump vec3 _attenuation
	)
{
	highp 	float dist 			= distance(_pos, _lightpos);
	highp 	float constant		= _attenuation.x;
	highp 	float linear		= _attenuation.y * .01 * dist;
	highp 	float quadratic		= _attenuation.z * .0001 * dist * dist;
	mediump float attenuation	= 1. / (constant + linear + quadratic);
	
	return clamp(attenuation,0.,1.);
}

//--------------------------------------------------------

#define MAX_STANDARD_SPECLEVEL_CONST 0.01
lowp float getSpecularFactor(
	highp 	vec3  _pos, 
	highp 	vec3  _eyePos,
	highp   vec3  _lightPos,
	lowp 	vec3  _normal, 
	mediump float _level, 
	mediump float _gloss 
	)
{
	lowp vec3 rayDir	  = normalize(_lightPos - _pos);
	lowp vec3 ref 		  = reflect(-rayDir, _normal);	
	lowp vec3 eyeDir 	  = normalize(_eyePos - _pos);
	lowp float specFactor = max(0.,dot(ref, eyeDir));
	specFactor = _level * MAX_STANDARD_SPECLEVEL_CONST* pow(specFactor, _gloss);
	
	return specFactor;
}
//@include "include/Tone.gx"
//@include "include/LightMap.gx"
//@include "include/ReceiveShadowMap.gx"

//------------------------------------------------------
#ifdef LIGHTING_PER_VERTEX // (Varying)
//------------------------------------------------------

varying lowp vec4 vDiffuse 		SEM(TEXCOORD0);
varying lowp vec4 vSpecular 	SEM(TEXCOORD1);
varying lowp vec4 vAmbient	 	SEM(TEXCOORD2);
varying lowp vec2 vTCoord0 		SEM(TEXCOORD3);

//------------------------------------------------------
#else // LIGHTING_PER_PIXEL (Varying)
//------------------------------------------------------

varying highp vec3 vPosition 	SEM(TEXCOORD0);
varying highp vec3 vEyePos	 	SEM(TEXCOORD1);
varying lowp  vec3 vNormal	 	SEM(TEXCOORD2);
varying highp vec3 vLight0Pos 	SEM(TEXCOORD3);
varying highp vec3 vLight1Pos 	SEM(TEXCOORD4);
varying highp vec3 vLight2Pos 	SEM(TEXCOORD5);
varying lowp  vec2 vTCoord0 	SEM(TEXCOORD6);
varying highp vec2 vProjTCoord0 SEM(TEXCOORD7);

//------------------------------------------------------
// (Varying)
#endif 

// Light 0 uniforms
uniform highp vec4 	light0diffusecolormultiplied;
uniform highp vec4 	light0specularcolormultiplied;
uniform highp vec4 	light0ambientcolormultiplied;
uniform highp vec4 	light0position;
uniform lowp vec3 	light0direction;
uniform mediump float light0spotcutoff;
uniform mediump float light0spotexponent;
uniform mediump vec3 light0attenuation;
uniform mediump int light0type;
/*
uniform lowp vec4 	light0diffusecolor;
uniform lowp vec4 	light0ambientcolor;
uniform lowp vec4 	light0specularcolor;
uniform highp vec4 	light0positionos;
uniform lowp vec3 	light0directionos;
uniform mediump float light0Intensity;
*/

// Light 1 uniforms
uniform highp vec4 	light1diffusecolormultiplied;
uniform highp vec4 	light1specularcolormultiplied;
uniform highp vec4 	light1ambientcolormultiplied;
uniform highp vec4 	light1position;
uniform lowp vec3 	light1direction;
uniform mediump float light1spotcutoff;
uniform mediump float light1spotexponent;
uniform mediump vec3 light1attenuation;
uniform mediump int light1type;
/*
uniform lowp vec4 	light1diffusecolor;
uniform lowp vec4 	light1ambientcolor;
uniform lowp vec4 	light1specularcolor;
uniform highp vec4 	light1positionos;
uniform lowp vec3 	light1directionos;
uniform mediump float light1Intensity;
*/

// Light 2 uniforms
uniform highp vec4 	light2diffusecolormultiplied;
uniform highp vec4 	light2specularcolormultiplied;
uniform highp vec4 	light2ambientcolormultiplied;
uniform highp vec4 	light2position;
uniform lowp vec3 	light2direction;
uniform mediump float light2spotcutoff;
uniform mediump float light2spotexponent;
uniform mediump vec3 light2attenuation;
uniform mediump int light2type;
/*
uniform lowp vec4 	light2diffusecolor;
uniform lowp vec4 	light2ambientcolor;
uniform lowp vec4 	light2specularcolor;
uniform highp vec4 	light2positionos;
uniform lowp vec3 	light2directionos;
uniform mediump float light2Intensity;
*/

// Eye uniforms
uniform highp vec3 EyePosition;

//------------------------------------------------------
//------------------------------------------------------
//------------------------------------------------------
//------------------------------------------------------
//------------------------------------------------------



attribute highp 	vec4 Position				SEM(POSITION);
attribute highp 	vec3 Normal					SEM(NORMAL);
attribute lowp  	VERTEX_COLOR_TYPE Color		SEM(TEXCOORD0);
attribute mediump  	vec2 texcoord0				SEM(TEXCOORD1);

//------------------------------------------------------
#ifdef LIGHTING_PER_VERTEX // (VS)
//------------------------------------------------------

// Material uniforms
uniform mediump float SpecularLevel;
uniform mediump float SpecularGlossiness;

void main() 
{
	// Word Y-up
	highp vec3 _Position  = getYupVec4(matWorld * Position,false).xyz;
	highp vec3 _EyePos    = getYupVec3(EyePosition,false);
	highp vec3 _Normal    = normalize(getYupVec3(mat3(matWorld) * Normal,false));	
	
	highp vec3 _Light0Pos = getYupVec4(light0position,false).xyz;
	//highp vec3 _Light1Pos = getYupVec4(light1position,false).xyz;
	//highp vec3 _Light2Pos = getYupVec4(light2position,false).xyz;
	
	// Texcoord
	vTCoord0 = texcoord0;
	
	// Spotlight
	lowp vec3 _Light0Dir = getYupVec3(light0direction,false);
	//lowp vec3 _Light1Dir = getYupVec3(light1direction,false);
	//lowp vec3 _Light2Dir = getYupVec3(light2direction,false);

	lowp float spotMask0 = getSpotMask(light0type, _Position, _Light0Pos, _Light0Dir, light0spotcutoff, light0spotexponent);
	//lowp float spotMask1 = getSpotMask(light1type, _Position, _Light1Pos, _Light1Dir, light1spotcutoff, light1spotexponent);
	//lowp float spotMask2 = getSpotMask(light2type, _Position, _Light2Pos, _Light2Dir, light2spotcutoff, light2spotexponent);
	
	// Attenuation
	lowp float attenuation0 = getAttenuationFactor(_Position, _Light0Pos, light0attenuation);
	//lowp float attenuation1 = getAttenuationFactor(_Position, _Light1Pos, light1attenuation);
	//lowp float attenuation2 = getAttenuationFactor(_Position, _Light2Pos, light2attenuation);
		
	// Diffuse
	lowp vec4 diffuse0 = light0diffusecolormultiplied * getLambertFactor(light0type, _Position, _Light0Pos, _Light0Dir, _Normal);
	//lowp vec4 diffuse1 = light1diffusecolormultiplied * getLambertFactor(light1type, _Position, _Light1Pos, _Light1Dir, _Normal);
	//lowp vec4 diffuse2 = light2diffusecolormultiplied * getLambertFactor(light2type, _Position, _Light2Pos, _Light2Dir, _Normal);
	vDiffuse = diffuse0*spotMask0*attenuation0;// + diffuse1*spotMask1*attenuation1 + diffuse2*spotMask2*attenuation2;
	
	// Specular
	lowp vec4 specular0 = light0specularcolormultiplied * getSpecularFactor(_Position, _EyePos, _Light0Pos, _Normal, SpecularLevel, SpecularGlossiness);
	//lowp vec4 specular1 = light1specularcolormultiplied * getSpecularFactor(_Position, _EyePos, _Light1Pos, _Normal, SpecularLevel, SpecularGlossiness);
	//lowp vec4 specular2 = light2specularcolormultiplied * getSpecularFactor(_Position, _EyePos, _Light2Pos, _Normal, SpecularLevel, SpecularGlossiness);	
	vSpecular = specular0*spotMask0*attenuation0;// + specular1*spotMask1*attenuation1 + specular2*spotMask2*attenuation2;
	
	// Ambient
	vAmbient = light0ambientcolormultiplied*attenuation0;// + light1ambientcolormultiplied*attenuation1 + light2ambientcolormultiplied*attenuation2;

	// Output
	gl_Position = WorldViewProjectionMatrix * Position;
}

//------------------------------------------------------
#else // LIGHTING_PER_PIXEL (VS)
//------------------------------------------------------


void main() 
{	
	// Worldspace Y-up
	vPosition = getYupVec4(matWorld * Position,false).xyz;
	vEyePos   = getYupVec3(EyePosition,false);
	vNormal   = normalize(getYupVec3(mat3(matWorld) * Normal,false));	
	
	vLight0Pos = getYupVec4(light0position,false).xyz;
//	vLight1Pos = getYupVec4(light1position,false).xyz;
//	vLight2Pos = getYupVec4(light2position,false).xyz;
	
	// Texcoord
	vTCoord0 = texcoord0;

	// Output
	gl_Position = WorldViewProjectionMatrix * Position;
}

//------------------------------------------------------
#endif


//------------------------------------------------------
//------------------------------------------------------
//------------------------------------------------------
//------------------------------------------------------
//------------------------------------------------------


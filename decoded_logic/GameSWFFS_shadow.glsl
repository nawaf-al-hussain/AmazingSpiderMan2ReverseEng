uniform lowp sampler2D TextureSampler;
uniform lowp vec4 DiffuseColor;
uniform lowp vec2 MapPoint;

varying highp vec2 vTexCoord0;
varying lowp vec4 vColor0;

#ifndef Shader_ColorCorrection
# define Shader_ColorCorrection 0
#endif

#if Shader_ColorCorrection
	uniform mediump mat4 global_UIColorCorrectMat;
#endif

void main()
{
	lowp vec4 color = DiffuseColor;
	color.a *= texture2D(TextureSampler, vTexCoord0 - MapPoint).a;
#if Shader_ColorCorrection
	color = global_UIColorCorrectMat*color;
#endif	
	gl_FragColor = color;
}

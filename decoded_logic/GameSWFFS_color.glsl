uniform lowp sampler2D TextureSampler;
uniform lowp vec4 DiffuseColor;
uniform lowp mat4 ColorMatrix;
uniform lowp vec4 ColorMatrix2;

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
	gl_FragColor = ColorMatrix * texture2D(TextureSampler, vTexCoord0) + ColorMatrix2;
#if Shader_ColorCorrection
	gl_FragColor = global_UIColorCorrectMat*gl_FragColor;
#endif
}

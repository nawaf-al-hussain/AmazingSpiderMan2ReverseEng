uniform lowp sampler2D TextureSampler;
uniform lowp vec4 DiffuseColor;
uniform mediump vec2 Scale;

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
	lowp vec4 color = texture2D(TextureSampler, vTexCoord0);
	color.a = clamp(color.a * Scale.x, 0.0, 1.0);
#if Shader_ColorCorrection
	color = global_UIColorCorrectMat*color;
#endif
	gl_FragColor = color;
}

uniform lowp sampler2D TextureSampler;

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
	mediump vec4 color = texture2D(TextureSampler, vTexCoord0);
	color *= vColor0;
	color.rgb /= color.a;
#if Shader_ColorCorrection
	color = global_UIColorCorrectMat*color;
#endif
	gl_FragColor = color;
}

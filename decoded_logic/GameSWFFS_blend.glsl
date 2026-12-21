uniform lowp sampler2D TextureSampler;
uniform lowp vec4 DiffuseColor;
uniform lowp vec4 AdditiveColor;

#ifdef SPLIT_ALPHA
uniform lowp sampler2D TextureSampler_alpha;
#endif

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
#ifdef SPLIT_ALPHA
	lowp vec4 color = vec4(texture2D(TextureSampler, vTexCoord0).rgb,
						   texture2D(TextureSampler_alpha, vTexCoord0).g);
#else
	lowp vec4 color = texture2D(TextureSampler, vTexCoord0);
#endif
	color = (color + DiffuseColor) * vColor0;
	color.rgb *= color.a;
	
#if Shader_ColorCorrection
	color = global_UIColorCorrectMat*color;
#endif

	gl_FragColor = color + AdditiveColor;
}
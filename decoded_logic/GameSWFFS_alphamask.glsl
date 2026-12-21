uniform lowp sampler2D TextureSampler;
uniform lowp vec4 DiffuseColor;
uniform lowp sampler2D TextureSamplerMap;

varying highp vec2 vTexCoord0;
varying highp vec2 vTexCoord1;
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
	lowp float alpha = texture2D(TextureSamplerMap, vTexCoord1).a;
	
	if(vTexCoord1.x < 0.0 || vTexCoord1.y < 0.0 || vTexCoord1.x > 1.0 || vTexCoord1.y > 1.0)
	{
		alpha = 0.0;
	}
	
	color.a *= alpha;
#if Shader_ColorCorrection
	color = global_UIColorCorrectMat*color;
#endif	
	gl_FragColor = color;
}

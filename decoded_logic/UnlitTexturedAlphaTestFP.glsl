uniform lowp sampler2D texture;

GLITCH_ALPHA_REF_UNIFORM

#if defined(SPLIT_ALPHA)
uniform lowp sampler2D texture_alpha;
#endif

varying mediump vec2 vCoord0;
varying	lowp vec4 vColor0;

void main()
{
#if defined(SPLIT_ALPHA)
	lowp vec4 color = vec4(texture2D(texture, vCoord0).rgb, texture2D(texture_alpha, vCoord0).g) * vColor0;
#else
	lowp vec4 color = texture2D(texture, vCoord0) * vColor0;
#endif
	GLITCH_ALPHA_TEST(color.a);
    gl_FragColor = color;
}

attribute highp vec4 Position;
attribute lowp vec4 Color0;

attribute mediump vec2 TexCoord0;
varying mediump vec2 vTexCoord0;

uniform highp mat4 WorldViewProjectionMatrix;

//uniform mediump vec4 DiffuseColor;

varying lowp vec4 vColor0;

#if defined(HORIZONTAL_BLUR_5) || defined(VERTICAL_BLUR_5)
uniform mediump vec2 viewportdimensioninv;
varying mediump vec2 vTexCoordBlur[2];
#endif

void main(void)
{
	gl_Position = WorldViewProjectionMatrix * Position;

	vColor0 = Color0;
	
	//vColor0 *= DiffuseColor;
	vTexCoord0 = TexCoord0;
	
#if defined(VERTICAL_BLUR_5)	
	vTexCoordBlur[0] = TexCoord0 + vec2(-1.2 * viewportdimensioninv.x, 0.0);
	vTexCoordBlur[1] = TexCoord0 + vec2(+1.2 * viewportdimensioninv.x, 0.0);
#endif
#if defined(HORIZONTAL_BLUR_5)
	vTexCoordBlur[0] = TexCoord0 + vec2(0.0, -1.2 * viewportdimensioninv.y);
	vTexCoordBlur[1] = TexCoord0 + vec2(0.0, +1.2 * viewportdimensioninv.y);
#endif
}

attribute highp vec4 Vertex;
attribute lowp vec2 TexCoord0;

varying lowp vec2 vTexCoord0;

uniform highp mat4 ProjectionMatrix;

void main()
{
        gl_Position = Vertex * 2. - 1.; //map to [-1, 1]
        vTexCoord0 = TexCoord0;
}
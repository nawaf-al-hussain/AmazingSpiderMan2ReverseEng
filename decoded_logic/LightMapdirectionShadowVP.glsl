attribute highp vec4 Vertex;
attribute highp vec3 Normal;
attribute lowp vec4 TexCoord0;

varying highp vec3 vVertexLight;
varying highp vec3 vNormalWorld;

uniform highp mat4 ProjectionMatrix;
uniform highp mat4 LightViewProjectionBiasMatrix;

void main()
{
        vVertexLight = (LightViewProjectionBiasMatrix * Vertex).xyz;
        vNormalWorld = Normal;
        gl_Position = ProjectionMatrix * TexCoord0;
}
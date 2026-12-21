varying highp vec3 vVertexLight;
varying highp vec3 vNormalWorld;

uniform highp vec4 light0Position;
uniform mediump float light0Intensity;
uniform lowp vec4 light0Color;
uniform lowp vec3 ambientColor;

uniform lowp sampler2D shadowTexture0;

void main()
{
        lowp vec3 color = ambientColor;
        lowp float depth = texture2D(shadowTexture0, vVertexLight.xy).z;

        if(depth >= vVertexLight.z)
        {
                color += light0Color.xyz * dot(vNormalWorld, -light0Position.xyz) * light0Intensity;
        }

#if 0

        color *= 0.01;
        color += vec3(vVertexLight.z - depth);

        if(vVertexLight.x > 1.0 || vVertexLight.x < 0. || vVertexLight.y > 1.0 || vVertexLight.y < 0.)
        {
                color = vec3(1.0, 0.0, 0.0);
        }

#endif

        gl_FragColor = vec4(color, 1.0);
}
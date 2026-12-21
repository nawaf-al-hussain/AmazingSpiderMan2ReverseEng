varying highp vec3 vVertexWorld;
varying highp vec3 vNormalWorld;

uniform highp vec4 light0Position;
uniform lowp vec4 light0Color;
uniform mediump vec3 light0Attenuation;
uniform mediump float light0Intensity;
uniform lowp vec3 ambientColor;

uniform highp vec2 shadowNearFar0;
uniform lowp samplerCube shadowTexture0;

vec3 getDirColor(vec3 dir)
{
        vec3 test = abs(dir);
        if(test.x > test.y)
        {
                if(test.x > test.z)
                {
                        if(dir.x > 0.0)
                        {
                                return vec3(1.0, 0.0, 0.0);
                        }
                        else
                        {
                                return vec3(0.5, 0.0, 0.0);
                        }
                }
                else
                {
                        if(dir.z > 0.0)
                        {
                                return vec3(0.0, 0.0, 1.0);
                        }
                        else
                        {
                                return vec3(0.0, 0.0, 0.5);
                        }
                }
        }
        else if(test.y > test.z)
        {
                if(dir.y > 0.0)
                {
                        return vec3(0.0, 1.0, 0.0);
                }
                else
                {
                        return vec3(0.0, 0.5, 0.0);
                }
        }
        else
        {
                if(dir.z > 0.0)
                {
                        return vec3(0.0, 0.0, 1.0);
                }
                else
                {
                        return vec3(0.0, 0.0, 0.5);
                }
        }
}

void main()
{
        highp vec3 vertexDistanceVec = vVertexWorld - light0Position.xyz;
        highp vec3 vCoord1 = normalize(vertexDistanceVec);
		
        // take only the longest component as the distance the the light's projection plan
        highp float realVertexDistance = length(vertexDistanceVec);
        highp float vertexDistance =  max(max(abs(vertexDistanceVec.x), abs(vertexDistanceVec.y)), abs(vertexDistanceVec.z));

        highp float lightDepth = textureCube(shadowTexture0, vCoord1).r;
    
        // Project the distance in the light's depth projection
        // new.z = old.z * far / ( far - near ) -  old.w * far * near / (far - near)
        // new.w = old.z
        // dist = new.z / new.w
        highp float transformedVertexDistance = (vertexDistance * shadowNearFar0.y / (shadowNearFar0.y-shadowNearFar0.x) - (shadowNearFar0.x*shadowNearFar0.y/(shadowNearFar0.y-shadowNearFar0.x))) / vertexDistance;
    
        // Final color calc will be in lowp
        lowp vec3 color = ambientColor;

        // compare the distance to the light with the light's "distance map"
        if( vertexDistance >= shadowNearFar0.y || transformedVertexDistance < lightDepth) 
        {
                //color = 1.;
                //texel is not shadowed
                highp float attenuation = light0Attenuation.x + light0Attenuation.y * realVertexDistance + light0Attenuation.z * (realVertexDistance * realVertexDistance);
                //highp float attenuation = 1.;
                
                color += light0Color.xyz * light0Intensity * max(0.0, dot(normalize(vNormalWorld), -vCoord1)) / attenuation;
        }

        gl_FragColor = vec4(color, 1.0);
}
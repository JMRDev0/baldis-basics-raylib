#version 330

in vec2 fragTexCoord;
in vec3 fragNormal;
in vec4 fragColor;

uniform sampler2D texture0; //floor
uniform sampler2D texture1; //ceiling
uniform sampler2D texture2; //wall
uniform vec4 colDiffuse;

out vec4 finalColor;

void main()
{
    vec4 texelColor;
    if(fragNormal.y > 0.7)
    {
        texelColor = texture(texture0, fragTexCoord);
    }
    else if (fragNormal.y < -0.7)
    {
        texelColor = texture(texture1, fragTexCoord);
    }
    else
    {
        texelColor = texture(texture2, fragTexCoord);
    }
    finalColor = texelColor * colDiffuse * fragColor;
}

#include<stdio.h>
int main()
{
    float nombre;
    printf("EnTREZ LE 1er NOMBRE:");
    scanf("%d", &nombre);
    
    if (nombre>0)
    { printf("NOMBRE POSITIFS\n");
    }
        else
    {
        printf("NOMBRE NEGATIFS");
    }
    return 0 ;
}
#include <stdio.h>
int main(void)
{
    float note;
    printf("Saisissez votre moyenne generale sur 20 : ");
    scanf("%f", &note);
    if (note < 0 || note > 20)
    {
        printf("Moyenne invalide\n");
    }
    else if (note >= 18)
    {
        printf("Mention Excellente\n");
    }
    else if (note >= 16)
    {
    printf("Mention Tres Bien\n");
    }
    else if (note >= 14)
    {
       printf("Mention Bien\n");
    }
    else if (note >= 12)
    {
        printf("Mention Assez Bien\n");
    }
    else if (note >= 10)
    {
        printf("Mention Passable\n");
    }
    else
    {
        printf("Echec\n");
    }
    return 0;
}
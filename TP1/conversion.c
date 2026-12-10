#include<stdio.h>
int main()
{
int duree, heures, minutes, secondes ;
printf("\n as salamou aleykoum\n Marhaban dans notre chic programme!");
printf("\n veillez entrer la duree en seeondes: ");
scanf("%d", &duree);
heures=duree/3600;
secondes=duree%3600;
minutes=secondes/60;
secondes=secondes%60;
printf(" %d secondes donnent= %dh %dmn %ds\n",duree,heures,minutes,secondes);
return 0;
}
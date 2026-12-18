#include<stdio.h>
int main(void)
{   
    int A,B,C;
    printf("entrez le premier entier:" );
    scanf("%d",&A);
    printf("entrez le deuxieme entier:" );
    scanf("%d",&B);
    printf("entrez le troisieme entier:" );
    scanf("%d",&C);
    if(A>=B && A>=C)
    {
    printf("%d est le plus grand entier",A);
    }
    else if(B>=C)
    {
    printf(" le plus grand entier est:%d\n",B);
    }
    else
    {
    printf("le plus grand entier est:%d\n",C);
    }
    return 0;
}

/******************************************************************************

QUESTAO $

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
    int existeTriangulo(int a, int b, int c){
        if((a+b>c && abs(a-b)<c)&&
          (a+c>b && abs(a-c)<b)&&
          (b+c>a && abs(b-c)<a))
          return 1;
          
          
        return 0;
    }
int main()
{
    int a, b, c;
    printf("digite os tres lados: ");
    scanf("%d %d %d", &a, &b, &c);
    
    if (existeTriangulo(a, b, c))
    printf("forma um triangulo");
    else
    printf("nao forma um triangulo");
    return 0;
}

/******************************************************************************

QUESTAO 1

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    int *vetor; 
    int soma=0, acima=0;
    float media;
    printf("digite o tamanho do vetor:");
    scanf("%d", &n);
    
    vetor= (int*) malloc (n*sizeof(int));
    if(vetor==NULL){
        printf("erro na alocacao de memoria");
        return 1;
    }
    
    printf("digite os elementos do vetor: ");
    for(int i=0; i<n; i++){
        scanf("%d", &vetor[i]);
    }
    
    media=(float) soma/n;
    
    for(int i=0;i<n; i++){
        if (vetor[i]>media){
            acima++;
        }
    }
    
    printf("media: %.2f\n", media);
    printf("quantidade acima da media: %d\n", acima);
    free(vetor);
    return 0;
}
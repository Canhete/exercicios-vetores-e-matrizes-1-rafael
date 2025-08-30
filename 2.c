/* Exercício2: Fazer um algoritmo que leia 100 valores numéricos
inteiros e armazene-os em um vetor. Após, verifique – dentre estes
valores - se existem valores iguais a 30. Se existirem, escrever as
posições em que estes valores estão armazenados */

#include <stdio.h>

void main(){
    const int tamanho = 100;
    int valor = 30;
    int n[tamanho];
    int i;
    int encontrei = 0;

    printf("Digite um conjunto de valores numéricos inteiros.\n");
    for(i=0; i<tamanho; i++){
        printf("Digite o num[%d]: ",i);
        scanf("%d",&n[i]);
    }

    printf("--- Valor(es) encontrado(os) ---\n");
    for(i=0; i<tamanho; i++){
        if(n[i]==30){
            encontrei = 1;
            printf("Encontrado valor %d na posição[%d].\n", valor, i);
        }
    }
    if(!encontrei){
        printf("Nenhum valor %d encontrado no conjunto fornecido.\n", valor);
    }
}
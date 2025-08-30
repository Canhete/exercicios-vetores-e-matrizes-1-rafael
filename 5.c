/* Exercício3: Leia uma matriz 10 x 10 e escreva a localização (linha
e a coluna) do maior valor. */

#include <stdio.h>

void main(){
    int matriz[10][10];
    int maior = 0;
    int i, j, posI, posJ;

    // Aderindo valores à matriz
    printf("--- Monte uma Matriz ---\n");
    for(i=0; i<10; i++){
        for(j=0; j<10; j++){
            printf("Digite o elemento[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Comparar cada elemento da matriz para encontrar o maior de todos
    printf("--- Resultado --- \n");
    for(i=0; i<10; i++){
        for(j=0; j<10; j++){
            if(matriz[i][j] >= maior){
                maior = matriz[i][j];
                posI = i;
                posJ = j;
            }
        }
    }
    printf("Maior valor: %d\n", maior);
    printf("Posição: [%d][%d]\n", posI, posJ);
}
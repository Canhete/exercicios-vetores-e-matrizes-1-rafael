/* Exercício2: Ler duas matrizes A5x3 e B5x3. Construir uma matriz C
de mesma dimensão, onde C é formada pela soma dos elementos
da matriz A com os elementos da matriz B. Apresentar a matriz C. */

#include <stdio.h>

void main(){
    int matrizA[5][3];
    int matrizB[5][3];
    int matrizC[5][3];
    int i, j;

    // Aderindo valores à matriz A
    printf("--- Monte a Matriz A ---\n");
    for(i=0; i<5; i++){
        for(j=0; j<3; j++){
            printf("Digite o elemento[%d][%d]: ", i+1, j+1);
            scanf("%d", &matrizA[i][j]);
        }
    }

    // Aderindo valores à matriz B
    printf("--- Monte a Matriz B ---\n");
    for(i=0; i<5; i++){
        for(j=0; j<3; j++){
            printf("Digite o elemento[%d][%d]: ", i+1, j+1);
            scanf("%d", &matrizB[i][j]);
        }
    }

    // Imprimindo a matriz identidade e adicionando à matriz C diretamente
    printf("\t--- Matriz C (A + B) --- \n");
    for(i=0; i<5; i++){
        for(j=0; j<3; j++){
            matrizC[i][j] = matrizA[i][j] + matrizB[i][j];
            printf("\t %d ", matrizC[i][j]);
        }
        printf("\n");
    }
}
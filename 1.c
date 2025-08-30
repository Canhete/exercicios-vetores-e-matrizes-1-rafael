/* Exercício1: Escreva um algoritmo que solicite ao usuário a
entrada de 5 letras, e que exiba a lista dessas letras na tela.
Após exibir essa lista, o programa deve mostrar também as letras
na ordem inversa em que o usuário os digitou, um por linha. */

#include <stdio.h>

void main(){
    char letras[5];
    int i;

    printf("Digite um conjunto de letras.\n");
    for(i=0; i<5; i++){
        printf("Digite a %dº letra: ", i+1);
        scanf("%c",&letras[i]);
        fflush(stdin); // Limpar o buffer do teclado
    }

    // Mostrando sequencia das letras
    printf("-----------------------\n");
    printf("Sequência de letras = {");
    for(i=0; i<5; i++){
        if(i==4){
            printf("%c}", letras[i]);
            break;
        } else {
            printf("%c, ", letras[i]);
        }
    }

    // Mostrando sequencia das letras na ordem inversa
    printf("\nSequência invertida = {");
    for(i=4; i>=0; i--){
        if(i==0){
            printf("%c}", letras[i]);
            break;
        } else {
            printf("%c, ", letras[i]);
        }
    }
}
/*Neste programa vamos usar a função else :
alem de uma condição verdadeira, vamos ter uma condição falsa
 Se a condição do programa for verdadeira, ele toma um rumo, se a condição do programa for falsa, ele toma outro rumo
 
 if (condição) {
 bloco de codigo com a condição verdadeira
 } else {
 bloco de codigo com a condição falsa 
 }*/
#include <stdio.h>
int main(){
    
    short int numero1;
    short int numero2;

    numero1 = 10;
    numero2 = 4;

    if (numero1 > numero2){
        printf("O numero 1 e maior que o numero 2\n");
        printf("Linha do codigo if\n");
    } else {
        printf("O numero 1 e menor que o numero 2\n");
        printf("Linha do codigo else\n");
    }

    short int numero3;
    short int numero4;

    numero3 = 2;
    numero4 = 9;

    if (numero3 > numero4){
        printf("O numero 3 e maior que o numero 4\n");
        printf("Linha do codigo if\n");
    } else {
        printf("O numero 3 e menor que o numero 4\n");
        printf("Linha do codigo else\n");
    }

    short int numero5;
    short int numero6;

    numero5 = 20;
    numero6 = 10;

    if (numero5 >= numero6){
        printf("O numero 5 e maior, ou e igual ao numero 6\n");
        printf("Linha do codigo if\n");
    } else {
        printf("O numero 5 e menor e nao e igual ao numero 6\n");
        printf("Linha do codigo else");
    }

    return 0;

}

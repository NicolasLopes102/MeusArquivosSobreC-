/*
NOTA A = 90 <= 100
NOTA B = 80 <= 89
NOTA C = 70 <= 79
NOTA D = 60 <= 69
NOTA E = 0 <= 59 



>:()

A > 0 && 0 < 10
A e maior que 0 ? sim
condição verdadeira | 0 < 10
0 < 10 :E menor, ou igual a 10? sim
operador logico correto !!
VErdadeira | verdadeia

:)

*/
#include <stdio.h>
int main(){

    int nota;

    printf("Digite a sua nota de 0 a 100: \n");
    scanf("%i", &nota);

    if ( nota >= 90 && 90<=100 ) {
        printf("Voce tirou nota A");
    } else if ( nota >= 80 && 80 <= 89 ) {
        printf("Voce tirou nota B");
    } else if ( nota >= 70 && 70 <= 79 ) {
        printf("Voce tirou nota C");
    } else if ( nota >= 60 && 60 <= 69 ) {
        printf("Voce tirou nota D");
    } else {
        printf("Voce tirou nota E");
    }

    return 0;
    
}

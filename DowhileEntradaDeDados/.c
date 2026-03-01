#include <stdio.h>
int main(){

    unsigned int numero;

    do
    {

        printf("Digite um numero par para sair do programa :\n");
        scanf("%u", &numero); 
        /* Entrada e saida de dados dentro do DO
        para que a entrada e saida de dados se repita se a condição for falsa !!!*/

        if (numero % 2 == 0)
        /* numero % 2 == 0
        aqui o numero estara sendo divisivel por 2
        a divisão tem que ser positiva, ou igual a 0
        */

        {    // condição verdadeira
            printf("O numero %u e par \n", numero);
        } else { // condição falsa
            printf("O numero %u e impar \n", numero);
        } /* NESTE DO WHILE
        Se a condição for verdadeira, e o fim do programa, mas se não for, o programa ficara em looping*/
        
        
    } while (numero % 2 != 0);
                // fim do programa, caso se a condição for verdadeira     
    printf("Voce digitou um numero par, saindo do programa... \n");
    
    return 0;
}
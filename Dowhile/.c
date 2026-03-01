#include <stdio.h>
int main(){
     unsigned int s = 1;

     printf("Digite um numero de 1 a 5 \n");

     /*Passo 1:
     
     Determine o tipo de dado, o nome significativo ( variavel ) e o valor
     */

     scanf("%u", &s);

     /* Do while é uma variação do while. A diferença é :
     
     While : O bloco de coódigo, (looping), será rodado apenas se a condição for verdadeira.
     
     tem valor booleano, 1 ou 0, verdadeiro, ou falso!

     Do while : havera a primeira execução do looping, ou bloco de código. o resto do looping apenas sera executado se a condição
     for verdadeira.
     
     */

    do // não tem valor boleano
    {
        printf("%d \n", s);
        s++; // operador de incremento, evita o loop infinito :)
    } while (s <= 5); // tem valor boleano

    return 0;
    
}

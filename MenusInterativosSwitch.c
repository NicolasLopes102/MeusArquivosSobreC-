/*EXEMPLO DO SWITCH

utilizar quando você tem uma condições para verificar e evitar muitas estruturas de decições.

if-else.

funciona como um menu. Vamos ter uma variavel de controle, com um valor, o programa executara um bloco de código correspondente.

:)

*/
#include <stdio.h>
int main(){

    int variavel1;
// variavel de controle
    printf("Digite um valor entre 1 ate 3 \n");
    scanf("%d", &variavel1);
    
    switch (variavel1) {
case 1:
printf("variavel com o valor 1");
// codigo a ser executado se o valor for 1 == valor1
break;
case 2:
printf("variavel com o valor 2 ");
// codigo a ser executado se o valor for 2 == valor2 
break;
default:
printf("variavel nao e 1 e nem 2");
 // codigo a ser executado se nenhum dos codigos acima for verdadeiros       
    }

    return 0;

}

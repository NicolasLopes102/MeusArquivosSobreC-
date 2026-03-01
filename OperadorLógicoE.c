/*Operador E LOGICO (AND)
como utilizar? : apenas utilizar quando as informações forem verdadeiras!

o que são operaqdores logicos : Utilizador para trabalhar com multiplas condições de maneira eficiente

a b &&
10<2 && = 0
10>2  && = 1

:)

*/

#include <stdio.h>
int main(){

    int a = 10;
    int b = 2;

    if ( a > 0 && b > 0 ) {
    printf("As variaveis A e B sao positivas, logo sao maiores que o valor 0\n");
    printf("Bloco de codigo IF\n");
    printf("informacao verdadeira!");
    } else {
        printf("As variaveis A e v sao negativas, logo sao menores que o valor 0\n");
        printf("A variavel A e negativa, ou e igual a 0, ja a variavel B e maior que 0, logo e positiva\n");
        printf("A variavel A e positiva, logo e maior que 0, ja a variavel B e negativa, logo e menor que 0\n");
        printf("As duas variaveis sao iguais a 0\n");
        printf("Bloco de codigo ELSE\n");
        printf("informacao falsa!");
    }
    
    return 0;

}

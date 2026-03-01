/*o programa vai ser parecido com o programa que eu fiz chamado : TemperaturaExemploOperadoresDeDesição
a diferneça que agora nos temos a estrutura else.
vamos determinar a temperautra, se está calor, ou frio !!!
>:)*/
#include <stdio.h>
int main(){

    float temperatura = 32.0;

    if (temperatura >= 30.0) {
        printf("A temperatura e %.2f, logo : hoje esta calor\n", temperatura);
        printf("Bloco de codigo if\n");

    } else {
        printf("A temperatura e %.2f, logo : hpje esta frio\n", temperatura);
        printf("Bloco de codigo else");

    }
    return 0;
    
}
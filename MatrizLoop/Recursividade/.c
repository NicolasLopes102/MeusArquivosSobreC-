/* procedimento ***

PROCEDIMENTO => armazena um bloco de código

ESTRUTURA QUE ARMAZENA UM BLOCO DE CÓDIGO

organiza e simplifica programas

#include <stdio.h>


// procedimento para imprimir uma menssagem
void imprimirMenssagem(){

printf("Ola, mundo! \n"); // criando procedimento

}

int main() {
// bloco de código aparecer
imprimirMensagem();

}

recursividade == procedimento
Ela pode substituir os loops!!

#include <stdio.h>

// Função recursiva para imprimir números de n até 1

void recursive (int n) {
if (n > 0) {

printf("%d", n); // imprimi o valor atual de n
recursiveloop(n - 1);

}
}

int main(){
int numero = 5;
printf("Contagem regressiva : ");
recursiveLoop(numero);

return 0;

}
*/




#include <stdio.h>

// criar procedimentos e funções recursivas fora do int main
// da exibição do programa sempre !!
void recursivo(int numero){ // nome significativo da função void e o tipo de dado
    if (numero >= 0) // condição verdadeira
    {
        printf("%d \n", numero); // valor da variavel numero
    }
    recursivo(numero -1); // decrementar o valor de 1, até virar -1
    //   recursivo(numero -1); // decrementar o valor de 1, até virar -1
    //  printf("%d \n", numero); // valor da variavel numero
    
}

int main(){

    int quantidade = 10; // quantidade de vezes que vai ter o loop

    printf("Contagem regressiva ...\n");
    recursivo(quantidade);

    return 0;
}
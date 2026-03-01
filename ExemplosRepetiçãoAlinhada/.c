#include <stdio.h>
int main(){

    unsigned int i, j;
    /* Aqui apenas vou dar o nome significativo da variavel
    
    
    não vou inicializar => poiS da pra inicializar dentro da função for 
    
    */

    char letra;
    // variavel local

    // 1 estrutura de repetição
    for (i = 1; i <= 5; i++) // for externo e incremento da estrutua externa
    {   // 2 estrutura de repetição
        letra = 'A'; // caracteries são usadas  ' '
        for (j = 1; j <= i; j++) // for interno e incremento da estrutura interna
        {
            /* o J do loop interno => executa completamente para cada valor de I
            
            por isso eu posso colocar que o J vai executar se for menor, ou igual ao I
            
            executar o loop até 5 vezes*/
            printf("%c ", letra);
            ++letra;
        }

        printf("\n");
        
    }
    

    return 0;

}
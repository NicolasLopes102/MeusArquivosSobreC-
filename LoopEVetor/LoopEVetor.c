#include <stdio.h> // incluir biblioteca
int main(){ // exibir o programa

    int vetor[5]; // Vetor => valor 5
    // vetor com 5 inteiros

    // vetor e loops com o mesmo dado e mesmo valor !!
    for (int i = 0; i < 5; i++) // imicialização // condção i menor que 5 // incrementar ++ // 1, 2, 3...
    {
        vetor[i] = i * 2; // vetor sendo multiplicado por 2!! 
        
        // esse for está sendo usado para manipular o vetor
    } for (int i = 0; i < 5; i++)
    {
        printf("[%d] = %d \n", vetor[i]);
    }

    /* For não presisa ser apenas utilizado para imprimir varios loops
    
    mas também para manipular, um for com lógica !!
    
    */

    return 0;
}
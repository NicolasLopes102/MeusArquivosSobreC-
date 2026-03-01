#include <stdio.h>
int main(){

    int vetor[5] = {1, 2, 3, 4, 5}; // Vetor com o valor 5
    int soma;

    // calculando a soma dos elementos do vetor
    for (int i = 0; i < 5; i++)
    {
        soma =+ vetor[i]; 

    }

        printf("A soma dos elementos do vetor e : %d \n", soma);

    
    return 0;
}
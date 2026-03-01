#include <stdio.h>
int main(){

    /* A matriz tem que tem que ter a declaração e inicialização igual a do loop */

    int teste[3][3];
    // declaração de uma matriz 3x3 com valor inteiro
    for (int i = 1; i < 3; i++) // loop externo
    {
        for (int j = 1; j < 3; j++) // loop interno
        {
            teste[i][j] = i * j; // valores na matriz
            printf("%d * %d = %d \n", i, j, teste[i][j]);
        }
        
    }
  



    return 0;
}
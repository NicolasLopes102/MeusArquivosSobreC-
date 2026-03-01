#include <stdio.h>

#define LINHA 5
#define COLUNA 2

int main(){

// declaramos uma matriz 3 x 3
int matriz [LINHA][COLUNA];
int numero = 0;


// inicialização da maatriz usando estruturas de repetição 
for (int i = 0; i < LINHA; i++)
{
    for (int j = 0; j < COLUNA; j++)
    {

        numero++;
        matriz[i][j] = i + j;
        printf("%d. Mover ate a linha e coluna = [ %d ] [ %d ] = %d ", numero,  i, j, matriz[i][j]);

        /* 1 1 1
           1 2 2
           2 1 2
           2 2 4 */
    }

    printf("\n");
    
}


return 0;

}



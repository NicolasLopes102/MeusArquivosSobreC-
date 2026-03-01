
// estruturas de dados

// organizam e manipulam dados

// imagine que a memória é uma mesa
// e essa mesa está com muitos objetos => e essses objetos estão todos esálhados.

// os objetos são nada mais que os dados

/* arays

// acesso ao indice

indices => valores iniciais => 0



*/
#include <stdio.h> // incluir biblioteca
int main(){ // abrir a exibição do programa

    float nota[5] = {6.5, 3.5, 2, 10, 5};
    /* lista de valores de cada indice => 5
    
    */

    char letra[5] = {'A', 'B', 'C', 'D', 'E'};
    /* lista de valores de cada indice => 5*/
     

    printf("O aluno %c tirou %.0f na prova \n", letra[0], nota[0]);
    printf("O aluno %c tirou %.0f na prova \n", letra[1], nota[1]);
    printf("O aluno %c tirou %.0f na prova \n", letra[2], nota[2]);
    printf("O aluno %c tirou %.0f na prova \n", letra[3], nota[3]);
    printf("O aluno %c tirou %.0f na prova \n", letra[4], nota[4]);
    /* indice valor inicial => 0 */

    return 0; // fechar a exibição do programa
}
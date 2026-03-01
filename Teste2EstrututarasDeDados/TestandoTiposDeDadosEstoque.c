#include <stdio.h>
int main(){

/* Aplicar o que eu aprendi ao nivel mestre da Estacio >:) 
modificadores de tipos de dados e operadores relacionais

fazer um sistema ficticio de um gerenciamento de inventario
e um sistema que permite o gerenciamento de um estoque da empresa*/

    char produtoA [30] = "A";
    char produtoB [30] = "B";

    int estoqueA = 1100;
    int estoqueB = 5000;
// apenas numeros inteiros e com valor positivo, caracteries e strings tambem!
    float PrecoA = 36.56;
    float precoB = 49.90;
// apenas numeros com virgula, numeros decimais
    int estoqueMinimoA = 700;
    int estoqueMinimoB = 900;
// apenas numeros inteiros e com valor positivo, caracteries e strings tambem!

//exibir as informações do produto
    printf("O produto %s - tem o estoque %i - o preco de : %.2f R$\n", produtoA, estoqueA, PrecoA, estoqueMinimoA);
    printf("O produto %s - tem o estoque %i - e o preco de : %.2f R$ \n", produtoB, estoqueB, precoB);
    /*agora vamos fazer as comparações com o valor minimo de estoque
    operadores relacionais1*/
    printf("O produto %s tem o estoque minimo  %i \n", produtoA, estoqueA > estoqueMinimoA);
    printf("O produto %s tem o estoque minimo  %i \n", produtoB, estoqueB > estoqueMinimoB);

// por fim, comparações totais dos produtos
    printf("O valor de A : %i \n", (unsigned int)estoqueA * (float)PrecoA);
    printf("O valor de B : %i \n", (unsigned int)estoqueB * (float)precoB);
    printf("O valor de A e maior que o valor de B : %d \n", (estoqueA * (float)PrecoA) > (estoqueB * (float)precoB));
   
    return 0;

}


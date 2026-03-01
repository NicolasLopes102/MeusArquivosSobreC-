#include <stdio.h>
int main(){

    unsigned int numero, i;

    printf("Digite um numero para nos calcularmos a tabuada : \n");
    scanf("%u", &numero);

    for (i = 0; i <= 10; i++)
    {
        printf("%u x %u = %u \n", i, numero, i * numero);
    }
    
    return 0;
}
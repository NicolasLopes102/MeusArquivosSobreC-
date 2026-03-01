#include <stdio.h>
int main(){

    int i = 2;

    while (i-- )
    {
        for (int j = 1; j <= 2; j++)
        {
            printf("Atras %d\n", j);
        }

        printf("Direita \n");
        
    }
    
}
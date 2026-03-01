#include <stdio.h>
int main(){

    unsigned int i = 0;

    while (i <= 10)
    {

        if (i % 2 == 0)
        {
            printf("O numero %u e par !\n", i);
        }
        
       i++;
    }
    
    return 0;

}
/* LOOPS ALINHADOS !

#include <stdio.h>
int main(){

int i = 1;

while (condição) // 1 estrutura e loop externo
{
int j = 1; // variavel local
}
while (condição) // 2 estrututa e loop interno
{
printf("");
j++; // incremento do loop interno
}
printf("");
i++; // incremento do loop externo
}
    return 0;
} 
*/

#include <stdio.h>
int main(){

    /*Crecimento exponencial
    
    (n*2) loops de "i" e "j"
    (n*3) loops de "i", "j" e "k"

    e ... n
    
    utilize ate o (n*3)

    */

    for (unsigned int i = 1; i <= 10; i++) // loop externo e incremento do loop externo
    {
        for (unsigned int j = 1; j <= 10; j++) // loop interno e incremento do loop interno
        {
            printf("%u x %u = %u \n", i, j, i * j); // bloco de codigo do loop interno
        }

        printf("\n"); // bloco de codigo do loop externo
        
    }
    
    return 0;
}
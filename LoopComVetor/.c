#include <stdio.h>
    int main(){

        char *nomes [] = {"Nicolas", "Laura"}; // cuidado com os indices
        // de prerencia os indices tem que ser o mesmo numero de loopings

        for (int i = 0; i < 3; i++)
        {
            printf("%s \n", nomes[i]); 

            /* as vezes é cansativo escrever varios vetores para cada linha de código
            
            Imagina que você tem que por um vetor de 1000*/
        }

        return 0;
        
    }
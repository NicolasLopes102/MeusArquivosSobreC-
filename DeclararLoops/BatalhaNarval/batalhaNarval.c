void escolha(){

    printf("Escolha : \n");

    // procedimento => armazenar o bloco de código
}

void Erro(){

    printf("Erro !!\n");

    // procedimento => armazenar o bloco de código
}



#include <stdio.h>

#define linhaHorizontalDireita 5
#define linhaHorizontalEsquerda 5
#define colunaHorizontalDireita 5
#define colunaHorizontalEsquerda 5

// constantes

#define ageitar 2


int main(){




    // loop + tipo de dado
    int inicio;

    // coluna do navio
    // entrada e saida de dados
    int colunaDoNavio;

    // vetor para batalha narval
    int loopBatalhaNarval [10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // loop com vetor
    int numeros [10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // casa A
    char *casaA [10] = {"A1", "A2", "A3", "A4", "A5", "A6", "A7", "A8", "A9", "A10"};

    // casa B
    char *casaB [10] = {"B1", "B2", "B3", "B4", "B5", "B6", "B7", "B8", "B9", "B10"};

    // casa C
    char *casaC [10] = {"C1", "C2", "C3", "C4", "C5", "C6", "C7", "C8", "C9", "C10"};

    // casa D
    char *casaD [10] = {"D1", "D2", "D3", "D4", "D5", "D6", "D7", "D8", "D9", "D10"};

    // casa E
    char *casaE [10] = {"E1", "E2", "E3", "E4", "E5", "E6", "E7", "E8", "E9", "E10"};

    // casa F
    char *casaF [10] = {"F1", "F2", "F3", "F4", "F5", "F6", "F7", "F8", "F9", "F10"};

    // casa G
    char *casaG [10] = {"G1", "G2", "G3", "G4", "G5", "G6", "G7", "G8", "G9", "G10"};

    // casa H 
    char *casaH [10] = {"H1", "H2", "H3", "H4", "H5", "H6", "H7", "H8", "H9", "H10"};

    // casa I
    char *casaI [10] = {"I1", "I2", "I3", "I4", "I5", "I6", "I7", "I8", "I9", "I10"};

    // casa J
    char *casaJ [10] = {"J!", "J2", "J3", "J4", "J5", "J6", "J7", "J8", "J9", "J10"};

    // Usar esses vetores dentro de switch junto com loops

    // entrada e saida de dados
    // usar dentro do switch
    int casaAscanf;
    int casaBscanf;
    int casaCscanf;
    int casaDscanf;
    int casaEscanf;
    int casaFscanf;
    int casaGscanf;
    int casaHscanf;
    int casaIscanf;
    int casaJscanf;

    // posição do navio
    // horizontal, ou vertical
    int posicao; // entrada e saida de dado

  
  

     
    do
    {
    printf("Jogo batalha narval\n");
    printf("1. Iniciar...\n");
    printf("2. Regras...\n");
    escolha(); // imprimir a menssagem escolha
    scanf("%d", &inicio); 
    // entrada e saida de dados

    if (inicio % 2 != 0)
    { // condição verdadeira
         printf("A .... B .... C .... D .... E .... F .... G .... H .... I .... J\n");
         printf("1. A1.A2.A3.A4.A5.A6.A7.A8.A9.A10\n");
         printf("2. B1.B2.B3.B4.B5.B6.B7.B8.B9.B10\n");    
         printf("3. C1.C2.C3.C4.C5.C6.C7.C8.C9.C10\n");
         printf("4. D1.D2.D3.D4.D5.D6.D7.D8.D9.D10\n");
         printf("5. E1.E2.E3.E4.E5.E6.E7.E8.E9.E10\n");
         printf("6. F1.F2.F3.F4.F5.F6.F7.F8.F9.F10\n");
         printf("7. G1.G2.G3.G4.G5.G6.G7.G8.G9.G10\n");
         printf("8. H1.H2.H3.H4.H5.H6.H7.H8.H9.H10\n");
         printf("9. I1.I2.I3.I4.I5.I6.I7.I8.I9.I10\n");
         printf("10. J1.J2.J3.J4.J5.J6.J7.J8.J9.J10\n");
        

         // não repetir o bloco de código
        } else {
            // condição falsa

            printf("Escolha a posicao do seu navio, destrua o navio do oponente antes que ele destrua o seu !!\n");
            // repetir o bloco de código
        }
    
    } while (inicio % 2 == 0);

    printf("Escolha a direcao do navio... \n");
    printf("1. vertical, ou horizontal. \n");
    printf("2. Horizontal direita\n")

 

}


// lembre-se, utilizar procedimento, estruturas de repetição, estruturas de tipo de dados e constantes 

void escolha(){

    printf("Escolha : \n");

    // procedimento => armazenar o bloco de código
}

void Erro(){

    printf("Erro !!\n");
    // procedimeto => armazenar o bloco de código
}

void fim(){

    printf("FIm, do programa \n");
    // procedimento => armazenar o bloco de código

}

#include <stdio.h> // incluindo biblioteca do programa

#define LINHA 50
#define AGEITARLINHA 2

// concstante


int main(){ // exibindo o programa

    int inicio;
    int direcao;
    int linhaEscolha;
    int colunaEscolha;
    // entradas e saida de dados

    // vetores ou arrays

    char *colunaDnv [] = {"coluna 1", "coluna 2", "coluna 3", "coluna 4", "coluna 5", "coluna 6", "coluna 7", "coluna 8", "coluna 9", "coluna 10"};
    char *linhaDnv [] = {"linha 1", "linha 2", "linha 3", "linha 4", "linha 5", "linha 6", "linha 7", "linha 8", "linha 9", "linha 10"};
char *linha [] = {"0. nenhuma linha digitada", " 1. inha 1", "2. linha 2", "3. linha 3", "4. linha 4", "5. linha 5", "6. linha 6", "7. linha 7", "8. linha 8", "9. linha 9", "10. 1linha 10"};
char *colunas [] = {"0. nenhuma coluna digitada", "1. coluna 1", "2. coluna 2", "3. coluna 3", "4. coluna 4", "5. coluna 5", "6. coluna 6", "7. coluna 7", "8. coluna 8", "9. coluba 9", "10 coluna 10"};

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
         printf("    1 .... 2 .... 3 .... 4 .... 5 .... 6 .... 7 .... 8 .... 9 .... 10\n");
         printf("1. 0.0.0.0.0.0.0.0.0.0\n");
         printf("2. 0.0.0.0.0.0.0.0.0.0\n");    
         printf("3. 0.0.0.0.0.0.0.0.0.0\n");
         printf("4. 0.0.0.0.0.0.0.0.0.0\n");
         printf("5. 0.0.0.0.0.0.0.0.0.0\n");
         printf("6. 0.0.0.0.0.0.0.0.0.0\n");
         printf("7. 0.0.0.0.0.0.0.0.0.0\n");
         printf("8. 0.0.0.0.0.0.0.0.0.0\n");
         printf("9. 0.0.0.0.0.0.0.0.0.0\n");
         printf("10. 0.0.0.0.0.0.0.0.0.0\n");
        

         // não repetir o bloco de código
        } else {
            // condição falsa

            printf("Escolha a posicao do seu navio, destrua o navio do oponente antes que ele destrua o seu !!\n");
            // repetir o bloco de código
        }
    
    } while (inicio % 2 == 0);

    printf("Escolha a direcao do navio !!\n");
    printf("1. horizontal...\n");
    printf("2. vertical...\n");
    printf("3. diagonal\n");
    escolha(); // impirmir a menssagem escolha
    scanf("%d", &direcao);

    switch (direcao)
    { // menu interativo + fluxiograma
    case 1: // CASO 1 

    printf("Escolha a linha do navio !! \n");
    for (int i = 0; i < 11; i++) // loop
    {
        printf("%s \n", linha[i]); // loop com o vetor
    }

    escolha(); // imprimir a menssagem escolha
    scanf("%d", &linhaEscolha); // entrada e saida de dados

         printf("    1 .... 2 .... 3 .... 4 .... 5 .... 6 .... 7 .... 8 .... 9 .... 10\n");
         printf("1. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("2. linha : 0.0.0.0.0.0.0.0.0.0\n");    
         printf("3. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("4. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("5. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("6. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("7. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("8. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("9. linha : 0.0.0.0.0.0.0.0.0.0\n");
         printf("10. linha : 0.0.0.0.0.0.0.0.0.0\n");
    printf("%s - voce escolheu esta opcao \n", linha[linhaEscolha]);
    printf("Agora escolha a coluna do navio !! \n");

    switch (linhaEscolha)
    { // menu interativo = fluxiograma
    case 0: // Caso 0

        
    printf("Nenhuma linha escolhida \n");
    fim(); // imprimir a menssagem fim

    return 0;

        break; // quebrar

        case 1: // CASO 1

        printf("Voce escolheu a %s", linhaDnv[1]);

        for (int i = 0; i < 10; i++)
        {
            /* code */
        }

        break; // quebrar
        

        case 2: // CASO 2

        break; // quebrar

        case 3: // CASO 3

        break; // quebrar

        case 4: // CASO 4
        
        break; // quebrar
        
        case 5: // CASO 5

        break; // quebrar

        case 6: // CASO 6

        break; // quebrar

        case 7: // CASO 7

        break; // quebrar

        case 8: // CASO 8

        break;// quebrar

        case 9: // CASO 9
        break; // quebrar

        case 10: // CASO 10

        break; // quebrar
    }

  
        break; // quebrar

        case 2: // CASO 2

        break; // quebrar

        case 3: // CASO 3

        break; // quebrar
    
    default:
     
    Erro(); // imprimir a menssagem erro !!

        break; // quebrar
    }

}


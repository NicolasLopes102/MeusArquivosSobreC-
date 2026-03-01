void digiteAQui(){

    printf("Digite aqui : \n"); // armazenar esse bloco de código 

}

#include <stdio.h> // incluir a biblioteca
int main(){ // abrir o programa

    int numero;

    // colocar os valores das matrizes
    char* alunos [3][3] = {
        {"Aluno 1","Pt : 30","Mt = 90"},
        {"Aluno 2", "Pt : 60", "Mt = 60"},
        {"Aluno 3", "Pt : 85", "Mt = 40"}

    };

printf("Digite um numeor entre 0, 1, 2 para ver as notas...\n");
printf("0. digite 0, para o aluno 1\n");
printf("1. digite 1, para o aluno 2\n");
printf("2. digite 2, para o aluno 3\n");
digiteAQui(); // imprimir a menssagem digite aqui :
scanf("%d", &numero);
// entrada e saida de dados
printf("A nota do aluno %s e : %s, e : %s !!\n", alunos[numero][0], alunos[numero][1], alunos[numero][2]);


return 0;  // fechar

}
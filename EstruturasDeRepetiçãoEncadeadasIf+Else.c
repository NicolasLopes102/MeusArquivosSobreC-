/*Estururas de desições encadeadas

varias condições verificadas sequencialmente, uma apos a outra :

Diferente das estruturas aninhadas

if (condicao1) {
if (cibducai2) {
}
}

esses if apenas vão rodar o bloco de codigo se forem verdadeiros

agora as estruturas de desições encadeadas :

 Podemos ter um else, junto ao um if
 
 usamos else if
 
 if (condicao1) {
 
 este codigo só sera executado se esse if estiver verdadeiro
}
 else if (condicao2){
 
 este codigo só vai ser executado se a condicao1 for falsa e esta concicao (condicao2), for verdadeira
 } else {
  codigo vai ser executado se a condicao1 for falsa, e a condicao2 tambêm for falsa !
  }*/

#include <stdio.h>
int main(){

    int condicao1, condicao2;

    if (condicao1) {
// este codigo só sera executado se esse if estiver verdadeiro
    } else if (condicao2) {
//este codigo só vai ser executado se a condicao1 for falsa e esta concicao (condicao2), for verdadeira
    } else {
//codigo vai ser executado se a condicao1 for falsa, e a condicao2 tambêm for falsa !
    }

    return 0;

}
/* A primeira listagem de código do Capítulo 3 do Guia de C do The Absolute Beginner's, 
ensinando novos programadores a criar código incrível desde 1994! */ 
/* Um trabalho de Dean Miller */ 
/* Nome do arquivo Chapter3ex1.c */ 
/* Calcula quanto dinheiro será gasto em presentes de férias. */

#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);

    float presente1, presente2, presente3, presente4, presente5, total; // Variáveis para armazenar os preços dos presentes e o total

    /*Pergunta o valor de cada presente*/
    printf("Digite o preço do presente 1: ");
    scanf("%f", &presente1);
    printf("Digite o preço do presente 2: ");
    scanf("%f", &presente2);
    printf("Digite o preço do presente 3: ");
    scanf("%f", &presente3);
    printf("Digite o preço do presente 4: ");
    scanf("%f", &presente4);
    printf("Quanto você quer gastar no seu autor favorito de "); 
    printf("C Programming? "); 
    scanf(" %f", &presente5);

    /* Calcula o valor total gasto em presentes */
    total = presente1 + presente2 + presente3 + presente4 + presente5;

    /* Exibe o valor total gasto em presentes */
    printf("O valor total gasto em presentes é: $ %.2f\n", total);

    return 0; //Ends the program

}
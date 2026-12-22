/* Absolute Beginner's Guide to C, 3rd Edition
 Chapter 4 Example 2--Chapter4ex1.c */

 #include <stdio.h>
 #include <windows.h>

 int main() {

    SetConsoleOutputCP(CP_UTF8);

    /* Aqui está mais algum código para te ajudar com printf(), 
    Sequências de Escape e Caracteres de Conversão */

    printf("Quantidade\t Custo \t Total\t\n");
    printf("%d\t\t$%.2f\t$%.2f\n", 3, 9.99, 29.97);
    printf("Espaços demais \b\b\b\b podem ser corrigidos com o ");
    printf("%c Caractere de escapen", 'b');
    printf("\n\a\n\a\n\a\n\aPule algumas linhas e emita um bipe ");
    printf("alguns bipes. \n\n\n");
    printf("%s %c.", "Você está arrasando aprendendo", 'C');
    printf("Você acabou de terminar o capítulo %d.\nVocê terminou ", 4);
    printf("%.1f%c do livro.\n", 12.500, '%');
    printf("\n\nUm terço é igual a %.2f ou ", 0.333333);
    printf("%.3f ou %.4f ou ", 0.333333, 0.333333);
    printf("%.5f ou %.6f\n\n\n", 0.333333, 0.3333333);

    return 0;
 }
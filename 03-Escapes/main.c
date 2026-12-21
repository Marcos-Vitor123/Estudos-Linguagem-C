// Absolute Beginner's Guide to C, 3rd Edition
// Chapter 4
#include <stdio.h>
#include <windows.h>

int main() {

SetConsoleOutputCP(CP_UTF8);
/* These three lines show you how to use the most popular Escape
Sequences */
printf("Coluna A\tColuna B\tColuna C");
printf("\nO bip do meu computador\'s soa assim: \a!\n");
printf("\"Vamos corrigir esse erro de digitação e então mostrar a barra invertida");
printf("character \\\" she said\n");
return 0;
}
# Caracters, Inteiros e flutuantes

Aqui eu pratiquei o que já tinha um certo conhecimento, sobre como usar ou imprimir esses tipos de dados como é o caso de usar `%c` para caracteres, `%d` para números inteiros e `%1.f` para números flutuantes, lembrando que o livro não tratou disso, mas o `%1.f` representa 1 casas decimal a direita. Se eu colocar `%2.f`, usará 2 casas decimais a direita e assim por diante. Então logo se eu colocar apenas 99.9 ele completará como saída assim: 99.90, se eu colocar 99.99. aí sim imprimirá 99.99. Nesses casos, o livro não abrodou isso. Eu fiz por conta própria, mas partes saiu do livro.

## Observações:

No livro relatava usar apenas `main()` na função do programa. Mas, hoje em dia usa-se `int main()`. Na compilação do programa no qual o livro ainda não abordou, mas por conhecimentos básicos mue e mais pesquisa via IA online, cheguei a conclusão de como compilar o programa de melhor forma possível evitando vários problemas. Hoje por enquanto compilo os programas em C assim: `gcc -Wall -Wextra -std=c11 -finput-charset=UTF-8 main.c -o main.exe`. Porquê? esse comando além de compilar o programa em si. Mas, também ajuda a qualquer iniciante a ver certos erros. O comando `-Wall` habilita um conjunto de avisos. `-Wextra` acrescenta outros avisos mais rigorosos, que no `-Wall` não há. `-std=c11`
Aqui estamos especificando qual padrão da linguagem C o compilador deverá utilizar.

Vamos entender:
- `-std`: significa standard (padrão).
- `c11`: refere-se ao padrão C de 2011.
A linguagem C possui diferentes versões e padrões ao longo de sua evolução.
- Padrão	 -->   Ano
- C89/C90	 -->   1989/1990
- C99   	 -->   1999
- C11   	 -->   2011
- C17   	 -->   2018
- C23        -->   2023

O conhecimento acima eu adquiri via IA como está explícito no título. Mas e o `-finput-charset=UTF-8`? Ele serve para tratamento de caracteres especiais, como acentos etc. Porquê? Se não qualquer palavra ou letras com acentos como `ão`, vai apercer de forma estranha e ao utilizar isso, faz com que sai a escrita normal com os acentos normais, sem caracter estranho. E esse comando deve ficar no comando para gerar o .exe ou compilação. Mas, não é só isso a se fazer. Também deve se chamar uma biblioteca e colocar um comando dentro main principal ficando assim:

```
#include <stdio.h>
#include <windows.h> // Biblioteca a ser chamada

int main() {
    SetConsoleOutputCP(CP_UTF8); // Comando a ser usado, em conjunto com o comando de saída

    printf("I am learning the %c programming language \n", 'C');
    printf("I have just completed Chapter %d \n", 2);
    printf("I am %.2f percent ready to move on \n", 99.99);
    printf("to the next chapter! \n");
    return 0;
}

```
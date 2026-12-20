#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);

    printf("I am learning the %c programming language \n", 'C');
    printf("I have just completed Chapter %d \n", 2);
    printf("I am %.2f percent ready to move on \n", 99.99);
    printf("to the next chapter! \n");
    return 0;
}
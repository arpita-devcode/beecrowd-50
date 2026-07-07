/*
Write a program that keep reading a password until it is valid. For each wrong password read, write the message "Senha inválida". When the password is typed correctly print the message "Acesso Permitido" and finished the program. The correct password is the number 2002.

Input
The input file contains several tests cases. Each test case contains only an integer number.

Output
For each number*/

#include <stdio.h>

int main() {
    int password;

    while (1) { // Infinite loop
        scanf("%d", &password);

        if (password == 2002) {
            printf("Acesso Permitido\n");
            break; // Exit the loop
        } else {
            printf("Senha Invalida\n");
        }
    }

    return 0;
}


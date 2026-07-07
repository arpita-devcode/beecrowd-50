//https://judge.beecrowd.com/en/problems/view/1134

#include <stdio.h>

int main() {
    int choice;
    int alcool = 0, gasolina = 0, diesel = 0;

    while(1) {//infinty loop
        scanf("%d", &choice);
        if(choice == 4)
            break;
        else if(choice == 1)
            alcool++;
        else if(choice == 2)
            gasolina++;
        else if(choice == 3)
            diesel++;

    }
   //print the value
    printf("MUITO OBRIGADO\n");
    printf("Alcool: %d\n", alcool);
    printf("Gasolina: %d\n", gasolina);
    printf("Diesel: %d\n", diesel);

    return 0;
}


////https://judge.beecrowd.com/en/problems/view/1051
#include <stdio.h>

int main() {
    double salary, tax = 0;
    scanf("%lf", &salary);

    if(salary > 4500.00) {
        tax += (salary - 4500.00) * 0.28;
        tax += 1500.00 * 0.18; // 3000.01 to 4500
        tax += 1000.00 * 0.08; // 2000.01 to 3000
    } else if(salary > 3000.00) {
        tax += (salary - 3000.00) * 0.18;
        tax += 1000.00 * 0.08;
    } else if(salary > 2000.00) {
        tax += (salary - 2000.00) * 0.08;
    }

    if(tax == 0)
        printf("Isento\n");
    else
        printf("R$ %.2lf\n", tax);

    return 0;
}

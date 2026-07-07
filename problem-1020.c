//https://judge.beecrowd.com/en/problems/view/1020
#include <stdio.h>

int main() {
    //input section
    int d;
    scanf("%d", &d);
    //logic section
    int year = d / 365;
    int remaining_days = d % 365;
    int month = remaining_days / 30;
    int day = remaining_days % 30;
    //output section
    printf("%d ano(s)\n%d mes(es)\n%d dia(s)\n", year, month, day);

    return 0;
}

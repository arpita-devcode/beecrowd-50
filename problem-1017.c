//https://judge.beecrowd.com/en/problems/view/1017
//problem-1017
#include <stdio.h>

int main() {
    int T, V;
    double fuel;

    scanf("%d %d", &T, &V);

    fuel = (T * V) / 12.0;

    printf("%.3lf\n", fuel);

    return 0;
}


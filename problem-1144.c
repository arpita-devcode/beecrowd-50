
//https://judge.beecrowd.com/en/problems/view/1144
//problem-1144


#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        int sq = i * i;
        int cube = sq * i;

        printf("%d %d %d\n", i, sq, cube);// 1 1 1
        printf("%d %d %d\n", i, sq + 1, cube + 1);// 1 2 2
    }
    return 0;
}


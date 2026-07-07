//https://judge.beecrowd.com/en/problems/view/1072
//problem-1072

#include <stdio.h>

int main() {
    int N, X;
    int in_count = 0;
    int out_count = 0;

    // Read the total number of values to be tested
    scanf("%d", &N);

    // Loop
    for (int i = 0; i < N; i++) {
        // Read the integer value
        scanf("%d", &X);

        // Check if
        if (X >= 10 && X <= 20) {
            in_count++;
        } else {
            out_count++;
        }
    }

    // Print the results
    printf("%d in\n", in_count);
    printf("%d out\n", out_count);

    return 0;
}


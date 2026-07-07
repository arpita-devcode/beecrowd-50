//https://judge.beecrowd.com/en/problems/view/1042
//problem -1042
#include <stdio.h>

int main() {
    int A, B, C;
    int smallest, middle, largest;

    // Read input
    scanf("%d %d %d", &A, &B, &C);

    // Determine largest
    if (A >= B && A >= C) largest = A;
    else if (B >= A && B >= C) largest = B;
    else largest = C;

    // Determine smallest
    if (A <= B && A <= C) smallest = A;
    else if (B <= A && B <= C) smallest = B;
    else smallest = C;

    // Middle number
    middle = A + B + C - smallest - largest;

    // Print ascending order
    printf("%d %d %d\n", smallest, middle, largest);

    // Print original order (exactly as input)
    printf("%d %d %d\n", A, B, C);

    return 0;
}

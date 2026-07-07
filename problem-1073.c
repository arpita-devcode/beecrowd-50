/*Read an integer N. Print the square of each one of the even values from 1 to N including N if it is the case.

Input
The input contains an integer N (5 < N < 2000).

Output
Print the square of each one of the even values from 1 to N, as the given example.

Be carefull! Some language automaticly print 1e+006 instead 1000000. Please configure your program to print the correct format setting the output precision.*/
////https://judge.beecrowd.com/en/problems/view/1073

#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    for (int i = 2; i <= N; i += 2) {  // start at 2, increment by 2 to only get even numbers
        printf("%d^2 = %d\n", i, i * i); // print in the format required by Beecrowd
    }

    return 0;
}

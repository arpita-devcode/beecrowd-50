/*Timelimit: 1
Read an integer value N. After, read these N values and print a message for each value saying if this value is odd, even, positive or negative. In case of zero (0), although the correct description would be "EVEN NULL", because by definition zero is even, your program must print only "NULL", without quotes.

Input
The first line of input is an integer N (N < 10000), that indicates the total number of test cases. Each case is a integer number X (-107 < X <107)..

Output
For each test case, print a corresponding message, according to the below example. All messages must be printed in uppercase letters and always will have one space between two words in the same line.*/


#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N); // Read number of test cases

    int number;
    for (int i = 0; i < N; i++) {
        scanf("%d", &number); // Read each number

        if (number % 2 == 0 && number >0) {
            printf("EVEN POSITIVE\n");
        }
         else if (number % 2 == 0 && number<0 ){
            printf("EVEN NEGATIVE");
        }
         else if (number %2 != 0 && number<0 ){
            printf("ODD NEGATIVE");
        }
         else if (number %2 != 0 && number>0 ){
            printf("EVEN POSITIVE");
        }
        else if (number == 0){
            printf("NULL");
        }
    }

    return 0;
}


/*Read two integer values X and Y. Print the sum of all odd values between them.

Input
The input file contain two integer values.

Output
The program must print an integer number. This number is the sum off all odd values between both input values that must fit in an integer number.
*/
//https://judge.beecrowd.com/en/problems/view/1071
#include <stdio.h>

int main()
{
    int X, Y;
    scanf("%d %d", &X, &Y);

    int sum = 0;

    if (X < Y)
    {
        for (int i = X + 1; i < Y; i++)
        {
            if (i % 2 != 0)
            {
                sum += i;
            }
        }
    }
    else
    {
        for (int i = Y + 1; i < X; i++)
        {
            if (i % 2 != 0)
            {
                sum += i;
            }
        }
    }

    printf("%d\n", sum);
    return 0;
}


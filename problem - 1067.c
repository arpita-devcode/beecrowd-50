/*https://judge.beecrowd.com/en/problems/view/1067
Read an integer value X (1 <= X <= 1000).  Then print the odd numbers from 1 to X, each one in a line, including X if is the case.

Input
The input will be an integer value.

Output
Print all odd values between 1 and X, including X if is the case.*/
//https://judge.beecrowd.com/en/problems/view/1067

#include<stdio.h>
int main()
{//input section  text case
    int input;
    scanf("%d",&input);
    for(int i = 0; i<=input; i++)
    {
        if(i%2!=0)
        {
            printf("%d\n",i);
        }
    }

}

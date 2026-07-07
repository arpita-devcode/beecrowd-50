/*Make a program that reads five integer values. Count how many   of these values are even, odd, positive and negative. Print these information like following example.

Input
The input will be 5 integer values.

Output
Print a message like the following example with all letters in lowercase, indicating how many of these values ​​are even, odd, positive and negative.*/
//https://judge.beecrowd.com/en/problems/view/1066
#include<stdio.h>
int main()
{
    int value;
    int positive_nums = 0;
    int neg_nums = 0;
    int even_nums = 0;
    int odd_nums = 0;
    for(int i=0; i<5; i++)
    {
        scanf("%d",&value);
        if(value>0)
        {
            positive_nums++;
        }
        if(value<0)
        {
            neg_nums++;
        }
        if(value%2==0)
        {
            even_nums++;
        }
        if(value%2!=0)
        {
            odd_nums++;
        }
    }
    printf("%d valor(es) par(es)\n", even_nums);
    printf("%d valor(es) impar(es)\n",odd_nums);
    printf("%d valor(es) positivo(s)\n",positive_nums);
    printf("%d valor(es) negativo(s)\n", neg_nums);


    return 0;
}

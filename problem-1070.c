/*Read an integer value X and print the 6 consecutive odd numbers from X, a value per line, including X if it is the case.

Input
The input will be a positive integer value.

Output
The output will be a sequence of six odd numbers.*/
#include<stdio.h>
int main()
{
    int input;
    scanf("%d",&input);

    if(input%2!=0)
    {
        for(int i=0; i<6; i++)
        {
            printf("%d\n",input);
            input +=2;
        }
    }
    if(input%2==0)
    {
        input +=1;
        for(int i=0; i<6; i++)
        {
            printf("%d\n",input);
            input +=2;
        }
    }
    return 0;
}

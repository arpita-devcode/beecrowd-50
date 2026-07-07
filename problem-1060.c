/*Write a program that reads 6 numbers. These numbers will only be positive or negative (disregard null values). Print the total number of positive numbers.

Input
Six numbers, positive and/or negative.

Output
Print a message with the total number of positive numbers.*/
//https://judge.beecrowd.com/en/problems/view/1060
#include<stdio.h>
int main()
{
    double number;//takes the value as input
    int positive_number;
    positive_number=0;
    int i;
    for(i=0; i<6; i++)//here is a loop for taking numbers not more then 6
    {
        scanf("%lf",&number);//taking input of float and int numbers

        if(number>0)
        {//if the value is positive than count it and the value is greater than 0 increment here
            positive_number++;
        }
    }
    printf("%d valores positivos\n", positive_number); //print the value which is postive
    return 0;
}


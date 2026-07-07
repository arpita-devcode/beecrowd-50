//Read 6 values that can be floating point numbers. After, print how many of them were positive. In the next line, print the average of all positive values typed, with one digit after the decimal point.

//Input
//The input consist in 6 numbers that can be integer or floating point values. At least one number will be positive.

//Output
//The first output value is the amount of positive numbers. The next line should show the average of the positive values ​typed.
//https://judge.beecrowd.com/en/problems/view/1064
#include<stdio.h>
int main()
{
    double values;
    int posi_num =0;
    double result=0;
    for(int i=0; i<6; i++)
    {
        scanf("%lf",&values);
        if(values>0)
        {
            result += values;
            posi_num +=1 ;
        }
    }
    double avg = result/posi_num;
    printf("%d valores positivos\n%.1lf\n",posi_num,avg);
    return 0;
}

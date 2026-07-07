//https://judge.beecrowd.com/en/problems/view/1009
#include<stdio.h>
int main()
{
    char name[50];
    scanf("%s",name);
    double x;
    scanf("%lf", &x);
    double y;
    scanf("%lf", &y);
    double sum = y*(15.0/100.0);
    double sum1 = x+sum;
    printf("TOTAL = R$ %.2lf\n",sum1);
    return 0;
}

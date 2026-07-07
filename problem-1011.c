//https://judge.beecrowd.com/en/problems/view/1011
#include<stdio.h>
int main()
{
    double pi =  3.14159;
    double R;
    scanf("%lf",&R);
    double value =(4.0/3.0) * pi * (R*R*R);
    printf("VOLUME = %.3lf\n", value);;
}

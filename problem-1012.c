//https://judge.beecrowd.com/en/problems/view/1012
#include<stdio.h>
int main()
{
    double A,B,C;
    double pi=3.14159;
    scanf("%lf%lf%lf",&A,&B,&C);
    double value1=1.0/2.0*A*C;
    double value2=pi*(C * C);
    double value3=1.0/2.0*(A+B)*C;
    double value4=B*B;
    double value5=A*B;
    printf("TRIANGULO: %.3lf\nCIRCULO: %.3lf\nTRAPEZIO: %.3lf\nQUADRADO: %.3lf\nRETANGULO: %.3lf\n",value1,value2,value3,value4,value5);
}

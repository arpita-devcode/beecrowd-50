//https://judge.beecrowd.com/en/problems/view/1008
#include<stdio.h>
int main()
{
    int a,b;
    double c;
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%lf",&c);
    double salary=b*c;
    printf("NUMBER = %d\nSALARY = U$ %.2lf\n",a,salary);
    return 0;
}

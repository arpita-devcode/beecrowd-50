#include<stdio.h>
int main()
{
    int x;
    double y;
    scanf("%d%lf",&x,&y);
    double value = x/y;
    printf("%.3lf",value);
}

//https://judge.beecrowd.com/en/problems/view/1010
#include<stdio.h>
int main()
{
    int product, unit;
    double price,price2;
    scanf("%d%d%lf",&product,&unit,&price);
    int product2,unit2;
    scanf("%d%d%lf",&product2,&unit2,&price2);
    double value1=unit*price;
    double value2=unit2*price2;
    double total = value1+value2;
    printf("VALOR A PAGAR: R$ %.2lf\n",total);
    return 0;
}


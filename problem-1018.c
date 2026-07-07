#include<stdio.h>
int main()
{
    int note;
    scanf("%d",&note);
    int value = note/100;//5
    int value_1 = note%100;//76

    int value1 = value_1/50;//1
    int value_2 = value_1%50;//5

    int value2 = value_2/20;//2
    int value_3 = value_2%20;//6

    int value3 = value_3/10;//0
    int value_4 = value_3%10;//6

    int value4 = value_4/5;//1
    int value_5 = value_4%5;//2

    int value5 = value_5/2;//1
    int value_6 = value_5%2;//0

    int value6 = value_6;

    printf("%d nota(s) de R$ 100,00\n", value);
    printf("%d nota(s) de R$ 50,00\n", value1);
    printf("%d nota(s) de R$ 20,00\n", value2);
    printf("%d nota(s) de R$ 10,00\n", value3);
    printf("%d nota(s) de R$ 5,00\n", value4);
    printf("%d nota(s) de R$ 2,00\n", value5);
    printf("%d nota(s) de R$ 1,00\n", value6);
}

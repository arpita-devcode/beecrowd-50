//https://judge.beecrowd.com/en/problems/view/1021
#include<stdio.h>
int main()
{
    double note;
    scanf("%lf",&note);
    int banknotes = (int)note;
    int cents = (int)((note - banknotes) * 100 + 0.5);

    int value = banknotes/100;
     banknotes %= 100;

    int value1 =  banknotes/50;//1
    banknotes %=50;//5

    int value2 =  banknotes/20;//2
    banknotes %=20;//6

    int value3 =  banknotes/10;//0
    banknotes %=10;//6

    int value4 =  banknotes/5;//1
    banknotes %=5;//2

    int value5 =  banknotes/2;//1
    banknotes %=2;//0

    int value6 = banknotes;

    printf("%d nota(s) de R$ 100,00\n", value);
    printf("%d nota(s) de R$ 50,00\n", value1);
    printf("%d nota(s) de R$ 20,00\n", value2);
    printf("%d nota(s) de R$ 10,00\n", value3);
    printf("%d nota(s) de R$ 5,00\n", value4);
    printf("%d nota(s) de R$ 2,00\n", value5);
    printf("%d nota(s) de R$ 1,00\n", value6);


    int value7 = cents/1;
    cents%=1;

    int value8=cents/50;
    cents%=50;

    int value9=cents/25;
    cents%=25;

    int value_10=cents/5;
    cents%=5;
     printf("MOEDAS:");
    printf("%d\n%d\n%d\n%d\n",value7,value8,value9,value_10);

}


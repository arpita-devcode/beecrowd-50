//https://judge.beecrowd.com/en/problems/view/1132
//Problem - 1132

#include<stdio.h>
int main()
{
    int X,Y;
    scanf("%d %d",&X,&Y);
    for(int i=0;X>i&&Y<i;i++){
        printf("%d",i);
    }
}

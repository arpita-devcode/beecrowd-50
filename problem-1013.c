//https://judge.beecrowd.com/en/problems/view/1013

#include<stdio.h>
int main(){
int a,b,s;
scanf("%d %d %d", &a, &b, &s);
double value =0.5*((a+b)+(a*b*s)*(a-b));
printf("%d",value);
}

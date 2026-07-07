//https://judge.beecrowd.com/en/problems/view/1042//
#include<stdio.h>
int main(){
int X,Y,Z;
scanf("%d %d %d",X,Y,Z);
if(X>Y&&X>Z){
        printf("%d",X);
    else if(Y>Z&&Y>X){
        printf("%d",Y);
        else if(Z>X&&Z>Y){
            printf("%d",Z);
        }
    }
}
}

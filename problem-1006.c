//https://judge.beecrowd.com/en/problems/view/1006
#include<stdio.h>
int main()
{
//taking input//
    double x,y,z,MEDIA;
    scanf("%lf",&x);
    scanf("%lf",&y);
    scanf("%lf",&z);
    //this three values are constant//
    double sum1= x*2;
    double sum2= y*3;
    double sum3= z*5;
    //doing the logical operations//
    MEDIA = (sum1+sum2+sum3)/(2+3+5);
    //the output section//
    printf("MEDIA = %.lf\n",MEDIA);
}

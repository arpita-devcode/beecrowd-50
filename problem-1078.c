/*Read an integer N (2 < N < 1000). Print the multiplication table of N.
1 x N = N      2 x N = 2N        ...       10 x N = 10N

Input
The input is an integer N (1 < N < 1000).

Output
Print the multiplication table of N., like the following example.*/
//https://judge.beecrowd.com/en/problems/view/1078

#include<stdio.h>
int main()
{
 int value,i;
 scanf("%d",&value);
 for(i=0;i<=10;i++){
    int table = value*i;
    printf("%d * %i = %d\n",value,i,table);
 }
 return 0;
}

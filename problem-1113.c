//https://judge.beecrowd.com/en/problems/view/1113
//problem number-1113

#include<stdio.h>
int main()
{
    int x,y;
    while(1)
    {
        scanf("%d %d",&x,&y);
        if(x==y)
        {
            break;
        }
        if(x>y)
        {
            printf("Crescente\n");

        }
        else{
            printf("Decrescente\n");
        }

    }
}

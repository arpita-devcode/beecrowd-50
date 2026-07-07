//https://judge.beecrowd.com/en/problems/view/1019
#include <stdio.h>

int main()
{
    //input section
    int d;
    scanf("%d", &d);
    //logic section
    int hour = d / 3600;
    int remaining_hour = d % 3600;
    int min = remaining_hour / 60;
    int day = remaining_hour % 60;
    //output section
    printf("%d:%d:%d\n", hour, min, day);

    return 0;
}


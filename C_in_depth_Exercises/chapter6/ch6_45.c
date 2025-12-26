#include <stdio.h>

int isLeap(int y)
{
    return (y%400==0)||(y%4==0&&y%100!=0);
}

int isValid(int d,int m,int y)
{
    int md[]={31,28,31,30,31,30,31,31,30,31,30,31};
    if(y<1||m<1||m>12||d<1)
        return 0;
    if(isLeap(y)&&m==2)
        return d<=29;
    return d<=md[m-1];
}


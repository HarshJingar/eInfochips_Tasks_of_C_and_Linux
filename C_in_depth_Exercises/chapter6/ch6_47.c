#include <stdio.h>

int isLeap(int y);
int findJulian(int d,int m,int y)
{
    int md[]={31,28,31,30,31,30,31,31,30,31,30,31};
    int i,j=d;
    if(isLeap(y))
        md[1]=29;
    for(i=0;i<m-1;i++)
        j+=md[i];
    return j;
}


#include <stdio.h>

int daysInYear(int y);
int diffDate(int d1,int m1,int y1,int d2,int m2,int y2)
{
    int i,days=0;
    if(cmpDate(d1,m1,y1,d2,m2,y2)==-1)
        return diffDate(d2,m2,y2,d1,m1,y1);
    for(i=y2;i<y1;i++)
        days+=isLeap(i)?366:365;
    days+=findJulian(d1,m1,y1)-findJulian(d2,m2,y2);
    return days;
}


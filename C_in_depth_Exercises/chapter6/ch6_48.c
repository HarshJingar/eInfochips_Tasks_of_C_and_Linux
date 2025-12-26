#include <stdio.h>

void printDayOfWeek(int d,int m,int y)
{
    char *day[]={"Sun","Mon","Tue","Wed","Thu","Fri","Sat"};
    int j=findJulian(d,m,y);
    printf("%s\n",day[j%7]);
}


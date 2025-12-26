#include <stdio.h>
#include <string.h>
int main(void)
{
    int d,m,y;
    char date[11]="24/05/1973";
    date[2]=date[5]='\0';
    sscanf(date,"%d",&d);
    sscanf(date+3,"%d",&m);
    sscanf(date+6,"%d",&y);
    date[2]=date[5]='/';
    printf("d=%d,m=%d,y=%d\n",d,m,y);
    printf("date=%s\n",date);
    return 0;
}
//output: 
//d=24,m=5,y=1973
//date=24/05/1973

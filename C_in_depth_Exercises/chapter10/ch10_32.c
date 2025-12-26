#include <stdio.h>
#include <string.h>
int cmpi(const char *a,const char *b)
{
    int i=0;
    while(a[i]&&b[i])
    {
        char x=a[i],y=b[i];
        if(x>='A'&&x<='Z')x+=32;
        if(y>='A'&&y<='Z')y+=32;
        if(x!=y)return x-y;
        i++;
    }
    return a[i]-b[i];
}
int main(void)
{
    char a[50],b[50];
    gets(a); gets(b);
    if(cmpi(a,b)==0)puts("Same");
    else puts("Different");
    return 0;
}


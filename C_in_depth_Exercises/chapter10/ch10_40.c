#include <stdio.h>
#include <string.h>
char *strstr_r(const char *s,const char *sub)
{
    char *last=NULL,*p;
    if(!*sub) return (char*)s;
    for(p=(char*)s; (p=strstr(p,sub))!=NULL; p++)
        last=p;
    return last;
}
int main(void)
{
    char s[100],sub[50];
    gets(s); gets(sub);
    char *p=strstr_r(s,sub);
    if(p) puts(p);
    else puts("Not Found");
    return 0;
}


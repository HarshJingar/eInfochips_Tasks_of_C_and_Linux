#include <stdio.h>
#include <string.h>
void trim(char *s)
{
    int i,j;
    i=strspn(s," \t");
    memmove(s,s+i,strlen(s+i)+1);
    for(j=strlen(s)-1;j>=0&&(s[j]==' '||s[j]=='\t');j--)
        s[j]='\0';
}
int main(void)
{
    char s[100];
    gets(s);
    trim(s);
    puts(s);
    return 0;
}


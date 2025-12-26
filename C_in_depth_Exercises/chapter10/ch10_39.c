#include <stdio.h>
#include <string.h>
char *my_strncpy(char *d,const char *s,int n)
{
    int i;
    for(i=0;i<n&&s[i];i++) d[i]=s[i];
    for(;i<n;i++) d[i]='\0';
    return d;
}
int my_strncmp(const char *a,const char *b,int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        if(a[i]!=b[i]||!a[i]||!b[i]) return a[i]-b[i];
    }
    return 0;
}
char *my_strncat(char *d,const char *s,int n)
{
    char *p=d+strlen(d);
    int i;
    for(i=0;i<n&&s[i];i++) *p++=s[i];
    *p='\0';
    return d;
}
int main(void)
{
    char a[50]="Hello",b[50]="World";
    my_strncat(a,b,3);
    puts(a);
    return 0;
}


#include <stdio.h>
#include <string.h>
void substr(char *s,int i,int n,char *out)
{
    int k;
    for(k=0;k<n&&s[i+k];k++)
        out[k]=s[i+k];
    out[k]='\0';
}
int main(void)
{
    char s[100],out[100];
    int i,n;
    gets(s);
    scanf("%d%d",&i,&n);
    substr(s,i,n,out);
    puts(out);
    return 0;
}


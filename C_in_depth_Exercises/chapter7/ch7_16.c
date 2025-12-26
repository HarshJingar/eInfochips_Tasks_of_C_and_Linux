#include <stdio.h>
void word(int n)
{
    char *w[]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    if(n==0)
        return;
    word(n/10);
    printf("%s ",w[n%10]);
}
int main(void)
{
    int n;
    scanf("%d",&n);
    word(n);
    return 0;
}


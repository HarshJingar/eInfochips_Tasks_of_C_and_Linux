#include <stdio.h>

int isPrime(int n);
int main(void)
{
    int i;
    for(i=3;i<1000;i+=2)
        if(isPrime(i)&&isPrime(i+2))
            printf("(%d,%d) ",i,i+2);
    return 0;
}


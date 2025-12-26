#include <stdio.h>

int sumPdivisors(int n);
int isPrime(int n)
{
    return n>1&&sumPdivisors(n)==1;
}


#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};
int count(struct node *h,int x)
{
    int c=0;
    while(h){if(h->data==x)c++;h=h->next;}
    return c;
}


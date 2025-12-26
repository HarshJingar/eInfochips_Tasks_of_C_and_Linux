#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};
void minmax(struct node *h,int *min,int *max)
{
    *min=*max=h->data;
    while(h)
    {
        if(h->data<*min)*min=h->data;
        if(h->data>*max)*max=h->data;
        h=h->next;
    }
}


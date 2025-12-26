#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};
void moveMinBeg(struct node **h)
{
    struct node *p=*h,*min=p,*prev=NULL,*mp=NULL;
    while(p)
    {
        if(p->data<min->data){min=p;mp=prev;}
        prev=p;p=p->next;
    }
    if(mp)
    {
        mp->next=min->next;
        min->next=*h;
        *h=min;
    }
}


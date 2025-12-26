#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};
void moveMaxEnd(struct node **h)
{
    struct node *p=*h,*max=p,*prev=NULL,*mp=NULL;
    while(p)
    {
        if(p->data>max->data){max=p;mp=prev;}
        prev=p;p=p->next;
    }
    if(max->next)
    {
        if(mp)mp->next=max->next;
        else *h=max->next;
        prev->next=max;
        max->next=NULL;
    }
}


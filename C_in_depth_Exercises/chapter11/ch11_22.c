#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};
void lastToFirst(struct node **h)
{
    if(!*h||!(*h)->next)return;
    struct node *p=*h;
    while(p->next->next)p=p->next;
    p->next->next=*h;
    *h=p->next;
    p->next=NULL;
}


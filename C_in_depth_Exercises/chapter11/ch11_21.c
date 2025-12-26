#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};
void firstToLast(struct node **h)
{
    if(!*h||!(*h)->next)return;
    struct node *t=*h;
    *h=(*h)->next;
    while(t->next)t=t->next;
    t->next=*h;
    (*h)->next=NULL;
}


#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};
struct node* copy(struct node *h)
{
    struct node *n,*t=NULL,*head=NULL;
    while(h)
    {
        n=(struct node*)malloc(sizeof(struct node));
        n->data=h->data;n->next=NULL;
        if(!head)head=t=n;
        else{t->next=n;t=n;}
        h=h->next;
    }
    return head;
}


#include <stdio.h>
#include <stdlib.h>
struct node{int data;struct node *next;};

int length(struct node *h){return h?1+length(h->next):0;}
int sum(struct node *h){return h?h->data+sum(h->next):0;}
void display(struct node *h){if(h){printf("%d ",h->data);display(h->next);}}
void revdisplay(struct node *h){if(h){revdisplay(h->next);printf("%d ",h->data);}}
struct node* reverse(struct node *h)
{
    if(!h||!h->next)return h;
    struct node *r=reverse(h->next);
    h->next->next=h;
    h->next=NULL;
    return r;
}
void insertEnd(struct node **h,int x)
{
    if(!*h){*h=malloc(sizeof(struct node));(*h)->data=x;(*h)->next=NULL;return;}
    insertEnd(&(*h)->next,x);
}
struct node* deleteLast(struct node *h)
{
    if(!h||!h->next)return NULL;
    h->next=deleteLast(h->next);
    return h;
}
int search(struct node *h,int x)
{
    if(!h)return 0;
    if(h->data==x)return 1;
    return search(h->next,x);
}


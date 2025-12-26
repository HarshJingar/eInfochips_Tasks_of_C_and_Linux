#include <stdio.h>
#include <stdlib.h>
typedef struct {char name[20]; int age;}stu;
typedef struct node{int data; struct node *link;}node;
int main(void)
{
    stu *p=(stu*)malloc(sizeof(stu));
    node *ptr=(node*)malloc(sizeof(node));
    p->age=30;
    ptr->data=3;
    printf("%d %d\n",p->age,ptr->data);
    return 0;
}
//Output: 30 3

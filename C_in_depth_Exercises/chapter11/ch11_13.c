#include <stdio.h>
#include <string.h>
struct person{char name[20],city[20];int age;};
int main(void)
{
    struct person p[5];
    int i,max=0;
    for(i=0;i<5;i++)
        scanf("%s%d%s",p[i].name,&p[i].age,p[i].city);
    for(i=1;i<5;i++)
        if(p[i].age>p[max].age)
            max=i;
    printf("%s %s\n",p[max].name,p[max].city);
    return 0;
}


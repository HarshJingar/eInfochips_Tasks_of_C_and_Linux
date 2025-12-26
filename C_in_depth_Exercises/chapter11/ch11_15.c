#include <stdio.h>
#include <string.h>
struct emp{char name[20];int age;float salary;};
int main(void)
{
    struct emp e[10],t;
    int i,j;
    for(i=0;i<10;i++)
        scanf("%s%d%f",e[i].name,&e[i].age,&e[i].salary);
    for(i=0;i<9;i++)
        for(j=i+1;j<10;j++)
            if(strcmp(e[i].name,e[j].name)>0)
            {t=e[i];e[i]=e[j];e[j]=t;}
    for(i=0;i<10;i++)
        printf("%s %d %.2f\n",e[i].name,e[i].age,e[i].salary);
    return 0;
}


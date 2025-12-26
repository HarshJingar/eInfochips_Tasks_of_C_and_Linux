#include <stdio.h>
struct train{char name[20]; float time;};
int main(void)
{
    struct train t[5];
    int i;
    for(i=0;i<5;i++)
        scanf("%s%f",t[i].name,&t[i].time);
    for(i=0;i<5;i++)
        printf("%s %.2f\n",t[i].name,t[i].time);
    return 0;
}


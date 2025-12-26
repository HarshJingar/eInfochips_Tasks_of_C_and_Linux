#include <stdio.h>
int main(void)
{
    struct student
    {
        char name[20];
        int age;
    };
    struct student stu1={"Anita",10},stu2={"Anita",12};
    if(stu1==stu2)
        printf("Same\n");
    else
        printf("Not same\n");
    return 0;
}
//Output: compilation error strcut can't compare with ==

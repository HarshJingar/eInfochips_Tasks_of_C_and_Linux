#include <stdio.h>
#include <string.h>
int main(void)
{
    printf("%c\t","Determination"[2]);
    printf("%c\t",*("Determination"+2));
    printf("%s\t","Determination"+2);
    printf("%s\n","Determination"+2);
    printf("%s","Determination"+strlen("Deepali"));
    printf("\t");
    printf("%s","Determination"+sizeof("Deepali"));
    printf("\n");
    return 0;
}
//Output: 
//t	t	termination
//nation	ation

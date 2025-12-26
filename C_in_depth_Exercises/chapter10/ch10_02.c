#include <stdio.h>
#include <string.h>
int main(void)
{
    char *str;
    printf("Enter a string : ");
    gets(str);
    printf("String is %s\n",str);
    return 0;
}
//Output: garbage value

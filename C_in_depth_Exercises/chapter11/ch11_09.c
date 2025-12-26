#include <stdio.h>
struct
{
    char a[20];
    int b;
}x;
union
{
    double c;
    struct
    {
        char d[15];
        float e;
    }x;
}z;
int main(void)
{
    printf("%lu %lu %lu\n",sizeof(z.x),sizeof(z),sizeof(z.x.d));
    return 0;
}
//Output: 20 24 15

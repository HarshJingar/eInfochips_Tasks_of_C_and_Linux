#include <stdio.h>

int cmpDate(int d1,int m1,int y1,int d2,int m2,int y2)
{
    if(y1!=y2)return y1<y2?1:-1;
    if(m1!=m2)return m1<m2?1:-1;
    if(d1!=d2)return d1<d2?1:-1;
    return 0;
}


#include <stdio.h>
int main()
{
    int x,y;
    scanf("%d %d", &x, &y);
    int b = 0;
    if( x<y )
    {
        b = x;
    }
    else
    {
        b = y;
    }
    printf("%d\n", b);
    return 0;
}
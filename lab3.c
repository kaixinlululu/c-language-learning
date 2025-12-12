#include <stdio.h>
int main(){
    int a[7];
    int score=0;
    for(int i=0 ; i<7 ; i++)
    {
        scanf("%d", &a[i]);
    }
    int flag = 1;
    for(int i=6 ; i>0 ; i--)
    {
        if(a[i]!=0)
        {
            score += a[0]*(i+2);
            flag = 0;
            break;
        }
    }
    if(flag)
    {
        score += a[0];
    }
    for(int i=1 ; i<7 ; i++)
    {
        score += a[i]*(i+1);
    }
    printf("%d", score);
    return 0;
}
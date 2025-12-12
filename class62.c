#include <stdio.h>
#define N 5
float Fun(  int *p, int n,int *max);

int main()
{
    int a[10],i,max;
    int *pa=a;
    float ave;
    for(i=0;i<N;i++)
        scanf("%d",&a[i]);
    ave=Fun(pa,N,&max);
    printf("max=%d,average=%.2f",max,ave);
    return 0;
}

float Fun(  int *p, int n,int *max){
    float sum=0.0;
    *max = *p;
    for( ; p<n ; p++ )
    {
        sum += *p;
        if( *p>*max )
        {
            *max = *p;
        }
    }
    return sum/n;
}
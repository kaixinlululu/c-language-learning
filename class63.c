#include <stdio.h>

void inj_del( int a[],int n){
    int judge;
    scanf("%d", &judge);
    int index;
    if(judge)
    {
        scanf("%d", &index);
        for( int i=n ; i>index ; i--)
        {
            a[i] = a[i-1];
        }
        scanf("%d", &a[index]);
    }
    else
    {
        scanf("%d", &index);
        for( int i=index-1 ; i<n-1 ; i++ )
        {
            a[i] = a[i+1];
        }
    }
    if(scanf("%d",&judge)==EOF)
    {
       for( int i=0 ; i<100000 ; i++ )
        {
            if(a[i]>0) printf(" %d", a[i]);
            else return;
        } 
    }
    else inj_del(a,n);  
}

int main(){
    int n;
    scanf("%d", &n);
    int a[100000]={0};
    for( int i=0 ; i<n ; i++ )
    {
        scanf("%d", &a[i]);
    }
    
    inj_del(a,n);
    return 0;
}
// 我真是草了他妈个逼的不报错也不输出真他妈牛逼66666
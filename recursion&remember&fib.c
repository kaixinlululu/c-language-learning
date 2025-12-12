#include <stdio.h>
// 划重点！！！树状递归记忆！！！
int fib( int n ){
    static int a[10000]={0};
    if( n==0 || n==1 )
    {
        a[n] = n;
        return n;
    }
    else
    {
        if( a[n]==0 )
        {
            a[n] = fib(n-1)+fib(n-2);
        }
        return a[n];
    }

}

int main(){
    int n;
    scanf("%d", &n);
    printf("%d", fib(n));
    return 0;
}
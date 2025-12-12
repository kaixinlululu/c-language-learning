#include <stdio.h>
#include <math.h>
// int isPrime( int n ){
//     int flag = 1;
//     if( n==1 ) return 0;
//     if( n==2 ) return flag;
//     if( n%2==0 ) return 0;
//     for( int i=3 ; i<=sqrt(n)+1 ; i+=2 )
//     {
//         if( n%i==0 )
//         {
//             flag = 0;
//             break;
//         }
//         flag = 1;
//     }
//     return flag;
// }

// void MerNum( int n ){
//     int flag=0;
//     for( int i=1 ; i<=n ; i++ )
//     {
//         int x = (1 << i) -1;
//         if( isPrime(x) )
//         {
//             printf("%d\n", x);
//             flag = 1;
//         }
//     }
//     if(!flag) printf("None");
// }
//  学习使用long long、递归、?:、二进制移位！（可以用尾递归！！！）
int main(){
    int n;
    scanf("%d", &n);
    MerNum(n);
    return 0;
}
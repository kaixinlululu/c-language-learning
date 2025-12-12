#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%a", &n);
    int a[n];
    for( int i=0 ; i<n ; i++ )
    {
        scanf("%a", &a[i]);
    }
    int *d=a;
    int result;
    result = fun(*d,n);
    printf("%d", result);
}

// int  fun( int a[],int n ){
//     int *p=a;
//     int cnn=0;
//     int max=a[0], min=a[0];
//     for( int i=0 ; i<n ; i++ )
//     {
//         if( a[i]>max )
//         {
//             max = a[i];
//         }
//         if( a[i]<min )
//         {
//             min = a[i];
//         }
//     }
//     int hash[max+1];
//     for( int i=0 ; i<=max ; i++ )
//     {
//         hash[i] = 0;
//     }
//     for( int i=0 ; i<n ; i++ )
//     {
//         hash[a[i]]++;
//     }
//     cnn = hash[min];
//     *p = min;
//     for( int i=min ; i<=max ; i++ )
//     {
//         if( hash[i]>cnn )
//         {
//             cnn = hash[i];
//             *p = i;
//         }
//     }
//     return *p;
// }
int fun(int *d, int n){
    if( n==0 ) return 0;
    int i=0;
    for( int j=1 ; j<n ; j++ )
    {
        if( d[j]!=d[i] )
        {
            i++;
            d[i] = d[j];
        }
    }
    return i+1;
}
int mulen(char *s)
{
    for( int i=0 ; ; i++ )
    {
        if( s[i]=='\0')
        {
            return i;
        }
    }
}
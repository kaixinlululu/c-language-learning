#include <stdio.h>

double Climb(int step);

int main()
{
    int n;
    scanf("%d", &n);
    printf("%g\n", Climb(n));
    return 0;
}

// double Climb(int step){
//     int cnn=0;
//     for( int j=step ; j>=0 ; j-- )
//     {
//         for( int i=0 ; i<step-j ; i++ )
//         {
//             if( (step-j-2*i)%3==0 )
//             {
//                 cnn++;
//             }
//         }
//     }
//     return cnn;
// }
// 递归版本：
double Climb(int step){
    static int cnn=0;
    if( step>1 ) return Climb( step-1 );
    if( step)return Climb( step-2 );
    return Climb( step-3 );
}
/*
| ------ | ------- | ------ |
     1         2        3
     n         0         0
     n-1      none
     n-2       1        0
     n-3        0       1
                1       none
     n-4        0       none
                1       none
                2       0
     ```
     0
    递归：
    每一步*/
    
     

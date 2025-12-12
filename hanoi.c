#include <stdio.h>

void hanoi( int n, char start, char end, char tran){
    if ( n==1 ) printf("%d: %c -> %c\n", n, start, end);
    // Base Case
    else
    {
        hanoi(n-1, start, tran, end);
        // 将前n-1个盘移动到过渡柱
        printf("%d: %c -> %c\n", n, start, end);
        // 将第n个盘移动到目的柱
        hanoi(n-1, tran, end, start);
        // 将前n-1个盘从过渡柱移动到目的柱
    }
}

int main(){
    int n;
    char start, end, tran;
    scanf("%d", &n);
    scanf(" %c %c %c", &start, &end, &tran);
    hanoi(n,start,end,tran);
    return 0;
}
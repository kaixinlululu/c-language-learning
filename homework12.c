#include <stdio.h>
void hanoi(int n,char start,char end,char tran){
    if(n==1)
    {
        printf("%d: %c -> %c\n", n, start, end);
        return;
    }
    else
    {
        // char haha;
        // haha = end;
        // end = tran;
        // tran = haha;
        printf("%d: %c -> %c\n", n, start, end);
        hanoi(n-1,start,tran,end);
        
    }
}

int main(){
    int n;
    char start, end, tran;
    scanf("%d\n", &n);
    scanf("%c %c %c", &start, &end, &tran);
    hanoi(n,start,end,tran);
    return 0;
}
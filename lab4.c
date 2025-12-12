#include <stdio.h>
int main(){
    int L,M;
    scanf("%d", &L);
    scanf("%d", &M);
    int a, b;
    int c[L+1];
    int cnn=0;
    for(int i=0 ; i<L+1 ; i++)
    {
        c[i] = 1;
    }
    for(int i=0 ; i<M ; i++)
    {
        scanf("%d %d", &a, &b);
        for(int j=a ; j<=b ; j++)
    {
        c[j] = 0;
    }
    }
    for(int i=0 ; i<=L ; i++)
    {
        if(c[i])
        {
            cnn++;
        }
    }
    printf("%d", cnn);
    return 0;
}
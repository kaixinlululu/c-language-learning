#include <stdio.h>
int GCD( int x, int y){
    return y==0 ? x : GCD(y,x%y);
}

int main(){
    int x, y;
    scanf("%d %d", &x, &y);
    printf("%d", GCD(x,y));
    return 0;
}
#include <stdio.h>

#define MAX(a,n,x) do{\
    int max = a[0];\
    for(int i=1 ; i<n ; i++){\
        if(a[i]>max){\
            max = a[i];\
        }\
    }x = max;\
}while(0)

int SAME(int a[],int n){
    int b[101] = {0};
    for(int i=0 ; i<n ; i++){
        b[a[i]]++;
    }int x;
    MAX(a,n,x);
    for(int i=0 ; i<x ; i++){
        if(b[i]>n/2+1) return 0;
    }return 1;
}

int main(){
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d", &a[i]);
    }int x;
    x = SAME(a,n);
    if(x) printf("YES");
    else printf("NO");
    return 0;
}
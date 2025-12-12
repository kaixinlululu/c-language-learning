#include <stdio.h>
#define MAX 100000
int main(){
    int n;
    scanf("%d", &n);
    int a[n];
    int hash[MAX];
    for(int i=0 ; i<n ; i++){
        scanf("%d", &a[i]);
        hash[a[i]] = 1;
    }printf("%d", a[0]);
    for(int i=1 ; i<n ; i++){
        if(hash[a[i]]==1){
            printf(" %d", a[i]);
        }
    }return 0;
}
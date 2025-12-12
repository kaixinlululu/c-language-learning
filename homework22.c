#include <stdio.h>
int main(){
    int m,n;
    int flag = 1;
    scanf("%d", &m);
    int a[m] ,c[m];
    for(int i=0 ; i<m ; i++){
        scanf("%d", &a[i]);
    }
    scanf("%d", &n);
    int b[n] ,d[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d", &b[i]);
    }
    for(int i=0 ; i<m ; i++){
        int flag = 1;
        for(int j=0 ; j<n ; j++){
            if(a[i]==b[j]){
                flag = 0;
                break;
            }
        }
        if(flag){
            int flag0 = 1;
            c[i] = a[i];
            for(int j=0 ; j<m ; j++){
                if(c[j]==a[i] && j!=i){
                    flag0 = 0;
                    break;
                }
            }
            if(flag0){
                printf("%d ", c[i]);
            }
        }
        
    }
    for(int i=0 ; i<n ; i++){
        int flag = 1;
        for(int j=0 ; j<m ; j++){
            if(b[i]==a[j]){
                flag = 0;
                break;
            }
        }if(flag){
            int flag0 = 1;
            d[i] = b[i];
            for(int j=0 ; j<n ; j++){
                if(d[j]==b[i] && j!=i){
                    flag0 = 0;
                    break;
                }
            }
            if(flag0){
                printf("%d ", d[i]);
            }
        }
    }
    return 0;
    

}
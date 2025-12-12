#include <stdio.h>
#define DEVISER(a)do{\
    int b=2;\
    printf("%d = 1", a);\
    for(;b<a;b++){\
        if(a%b==0){\
            printf(" + %d", b);\
        }\
    }\
}while(0)

int PERFECT_NUMBER(int m){
    int sum=0;
    for(int y=1; y<m ; y++){
        if(m%y==0){
            sum += y;
        }
    }if(sum==m){
        return m;
    }else{
        return 0;
    }
}


int main(){
    int m, n;
    int x,flag=0;
    scanf("%d %d", &m, &n);
    for( ; m<=n ; m++){
        x = PERFECT_NUMBER(m);
        if(x!=0){
            DEVISER(x);
            printf("\n");
            flag = 1;
        }
    }if( flag == 0){
        printf("None");
    }
}
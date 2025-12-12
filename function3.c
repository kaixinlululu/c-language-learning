#include <stdio.h>


int read(int a[], int size) 
{ 
    for ( int i=0; i<size; i++ ) { 
        scanf("%d", &a[i]); 
    } 
    return size; 
}

int prt(int a[], int size)
{
    for ( int i=0; i<size; i++ ) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return size;
}
int delete(int a[], int size, int value){
    for(int i=0 ; i<size ; i++){
        if(a[i]==value){
            size--;
            for(int j=i ; j<size ; j++){
                a[j] = a[j+1];
            }
        }
    }return a[size];
}

int main()
{
    int N;
    scanf("%d", &N);
    int a[N];
    N = read(a, N);
    int D;
    scanf("%d", &D);
    int n = delete(a, N, D);
    prt(a, N-n);
}

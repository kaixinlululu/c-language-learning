#include <stdio.h>

#define N 1000
int arr[N];

/* 对长度为n的数组arr执行插入排序 */
void insertionSort(int arr[], int n);

/* 打印长度为n的数组arr */
void printArray(int arr[], int n);

int main() {
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; ++i) {
        scanf("%d", &arr[i]);
    }
    insertionSort(arr, n);
    printArray(arr, n);
    return 0;
}
/* 打印长度为n的数组arr */
void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1)  /* 下标0..n-2每个元素后面有个空格 */
            printf(" ");/*下标n-1,也就是最后一个元素后面没有空格*/
    }
    printf("\n");/* 一行打印完后换行 */
}

/* 对长度为n的数组arr执行插入排序 */
void insertionSort(int arr[], int n){
  for( int j=1 ; j<n ; j++ )
  {
    int i;
    int key=arr[j];
    for( i=j-1 ; arr[i]>key && i>=0 ; i-- )
    {
      arr[i+1] = arr[i];
    }
    arr[i+1] = key;
  }
}
// /* 对长度为n的数组arr执行插入排序 */
// void insertionSort(int arr[], int n){
//     for(int j = 1; j < n; j++) {
//         int key = arr[j];  // 当前要插入的元素
//         int i = j - 1;     // 从当前元素的前一个开始比较
        
//         // 将比key大的元素向右移动
//         while(i >= 0 && arr[i] > key) {
//             arr[i + 1] = arr[i];  // 向右移动元素
//             i--;
//         }
//         arr[i + 1] = key;  // 插入到正确位置
//     }
// }
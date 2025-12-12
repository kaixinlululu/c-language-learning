/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void TopDownSplitMerge(int B[], int iBegin, int iEnd, int A[]);
void TopDownMerge(int A[], int iBegin, int iMiddle, int iEnd, int B[]);
void CopyArray(int A[], int iBegin, int iEnd, int B[]);
void PrtArray(int A[], int iBegin, int iEnd);

// Array A[] has the items to sort; array B[] is a work array.
void TopDownMergeSort(int A[], int B[], int n)
{
    CopyArray(A, 0, n, B); // duplicate array A[] into B[]
    TopDownSplitMerge(B, 0, n, A); // sort data from B[] into A[]
}

// Sort the given run of array A[] using array B[] as a source.
// iBegin is inclusive; iEnd is exclusive (A[iEnd] is not in the set).
void TopDownSplitMerge(int B[], int iBegin, int iEnd, int A[])
{
    if(iEnd - iBegin < 2)    // if run size == 1
        return;    // consider it sorted
    
    // split the run longer than 1 item into halves
    int iMiddle = (iEnd + iBegin) / 2;    // iMiddle = mid point
    
    // recursively sort both runs from array A[] into B[]
    TopDownSplitMerge(A, iBegin, iMiddle, B); // sort the left run
    TopDownSplitMerge(A, iMiddle, iEnd, B); // sort the right run
    
    // merge the resulting runs from array B[] into A[]
    TopDownMerge(B, iBegin, iMiddle, iEnd, A);
    PrtArray(A, iBegin, iEnd);
}

// Left source half is A[ iBegin:iMiddle-1].
// Right source half is A[iMiddle:iEnd-1 ].
// Result is B[ iBegin:iEnd-1 ].

// Merge two sorted subarrays into a single sorted array
// A[] is the source array with two sorted halves: [iBegin:iMiddle-1] and [iMiddle:iEnd-1]
// B[] is the destination array where merged result will be stored
void TopDownMerge(int A[], int iBegin, int iMiddle, int iEnd, int B[])
{
    int i = iBegin;      // index for left subarray (first half)
    int j = iMiddle;     // index for right subarray (second half)
    
    // Merge the two subarrays by comparing elements from both halves
    for (int k = iBegin; k < iEnd; k++) {
        // Check if left element exists and (right element doesn't exist OR left element is smaller/equal)
        if (i < iMiddle && (j >= iEnd || A[i] <= A[j])) {
            B[k] = A[i];  // Take element from left subarray
            i = i + 1;    // Move to next element in left subarray
        } else {
            B[k] = A[j];  // Take element from right subarray
            j = j + 1;    // Move to next element in right subarray
        }
    }
}

void CopyArray(int A[], int iBegin, int iEnd, int B[])
{
    for(int k = iBegin; k < iEnd; k++)
        B[k] = A[k];
}

void PrtArray(int A[], int iBegin, int iEnd)
{
    for(int k = iBegin; k < iEnd; k++)
        printf("%d ", A[k]);
    printf("\n");
}

#define SIZE 10

int main()
{
    // time_t start = time(0);
    int a[SIZE], b[SIZE];
    
    for (int i = 0; i < SIZE; i++) {
        a[i] = rand() % 100;
    }
    
    PrtArray(a, 0, SIZE);
    TopDownMergeSort(a, b, SIZE);
    PrtArray(a, 0, SIZE);
    // time_t end = time(0);
    // printf("%llu\n", (unsigned long long)(end - start));
    return 0;
}
*/
#include<stdio.h>
#define N 20
int main()
{

    int a[N]={ 0 };
    int b[N]={ 0 };
    int anum,bnum,c[N+N];
    int *pi, *pj,*pk;
    scanf("%d",&anum);   //输入数组a元素个数
    for(pi=a;pi<a+anum;pi++)
    {
        scanf("%d",pi);
    }
    scanf("%d",&bnum);   //输入数组b元素个数
    for(pj=b;pj<b+bnum;pj++)
    {
        scanf("%d",pj);
    }
    pi = a;
    pj = b;
    pk = c;
    int cnum = anum+bnum;
    if( *pi<*pj )
        {
            *pk = *pi++;
        }
    else
    {
        *pk = *pj++;
    }
    printf("%d", *pk);
    for( pk=&c[1] ; pk<c+cnum ; pk++ )
    {
        if( pi<a+anum && pj<b+bnum )
        {
            if( *pi<*pj )
            {
                *pk = *pi++;
            }
            else
            {
                *pk = *pj++;
            }
        }else
        {
            if( pi<a+anum )
            {
                *pk = *pi++;
            }
            else
            {
                *pk = *pj++;
            }
        }
        printf(" %d", *pk);
    }
    printf("\n");
    return 0;
}
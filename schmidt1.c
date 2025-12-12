#include <stdio.h>
#include <math.h>

double norm(int m,int n,double a[m][n]){
    double x=0;
    for(int i=0 ; i<n ; i++)
    {
        x += a[m][i]*a[m][i];
    }
    x = sqrt(x);
    return x;
}

int main(){
    int n, m;
    int cnn=0;
    double length=0.0;
    scanf("%d %d", &n, &m);
    double a[m][n], q0[m][n], q[m][n];
    double inner_product=0.0;
    double sum = 0.0;
    for(int i=0 ; i<n ; i++)
    {
        scanf("%lf", &a[0][i]);
        q0[0][i] = a[0][i];
    }
    length = norm(0,n,a);
    for(int i=0 ; i<n ; i++)
    {
        q[0][i] = q0[0][i]/length;
    }
    if(length<1e-6)
    {
        goto JUDGE;
    }
    for(int j=1 ; j<m ; j++)
    {
        length = 0.0;
        sum = 0;
        for(int i=0 ; i<n ; i++)
        {
            scanf("%lf", &a[j][i]);
            q0[j][i] = a[j][i];
        }
        for(int r=0 ; r<j ; r++)
        {
            inner_product = 0.0;
            for(int i=0 ; i<n ; i++)
            {
                inner_product += q[r][i]*a[j][i];
            }
            for(int i=0 ; i<n ; i++)
            {
                q0[j][i] -= inner_product*q[r][i];
            }
        }
        cnn++;
        length = norm(j,n,q0);
        for(int i=0 ; i<n ; i++)
        {
            q[j][i] = q0[j][i]/length;
        }
        if(length<1e-6)
        {
            break;
        }
    }
    JUDGE:
    if(length<1e-6)
    {
        printf("YES %d", cnn+1);
    }
    else
    {
        printf("NO\n");
        printf("%.2lf", q[cnn][0]);
        for(int i=1 ; i<n ; i++)
        {
            printf(" %.2lf", q[cnn][i]);
        }
    }
}
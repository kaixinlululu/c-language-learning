// #include <stdio.h>

// typedef struct{
//     char title[30];
//     double prize;
// }book;

// int main()
// {
//     int n;
//     scanf("%d", &n);
//     scanf("\n");
//     book a[n];
//     book max, min;
//     int j;
//     for(j=0 ; j<30 ; j++ ){
//         scanf("%c", &a[0].title[j]);
//         if( a[0].title[j]=='\n' )
//         {
//             break;
//         }
//     }
//     a[0].title[j] = '\0';
//     scanf("%lf", &a[0].prize);
//     scanf("\n");
//     max = a[0];
//     min = a[0];
//     for( int i=1 ; i<n ; i++ )
//     {
//         for( j=0 ; j<30 ; j++ ){
//             scanf("%c", &a[i].title[j]);
//             if( a[i].title[j]=='\n' )
//             {
//                 break;
//             }
//         }
//         a[i].title[j] = '\0';
//         scanf("%lf", &a[i].prize);
//         scanf("\n");
//         if( a[i].prize>max.prize )
//         {
//             max = a[i];
//         }
//         if( a[i].prize<min.prize )
//         {
//             min = a[i];
//         }
//     }
//     printf("%.2lf,", max.prize);
//     for( int i=0 ; max.title[i]!='\0' && i<30 ; i++ )
//     {
//         printf("%c", max.title[i]);
//     }
//     printf("\n");
//     printf("%.2lf,", min.prize);
//     for( int i=0 ; min.title[i]!='\0' && i<30 ; i++ )
//     {
//         printf("%c", min.title[i]);
//     }
//     printf("\n");
//     return 0;
// }
// # include <stdio.h>

// typedef struct{
//     char id[6];
//     char name[10];
//     int score[3];
// }student;

// int main(){
//     int n;
//     scanf("%d", &n);
//     student a[n], max;
//     int sum, sum0;
//     scanf("%s%s%d %d %d", a[0].id, a[0].name, &a[0].score[0], &a[0].score[1], &a[0].score[2]);
//     max = a[0];
//     sum = max.score[0]+max.score[1]+max.score[2];
//     for( int i=1 ; i<n ; i++ )
//     {
//         scanf("%s%s%d %d %d", a[i].id, a[i].name, &a[i].score[0], &a[i].score[1], &a[i].score[2]);
//         sum0 = a[i].score[0]+a[i].score[1]+a[i].score[2];
//         if( sum0>sum )
//         {
//             max = a[i];
//             sum = sum0;
//         }
//     }
//     printf("%s %s %d\n", max.name, max.id, sum);
// }
// #include <stdio.h>
// struct student                    
// {
// int num;
// char name[15];
// float score[3];
// float sum;
// };
// void calc(struct student *p,int n);     
// void sort(struct student *p,int n);
// int main()
// {
// struct student stu[5];
// int i,j;
// float f;
// for(i=0;i<5;i++)
// {
//     scanf("%d%s",&stu[i].num,stu[i].name);
//     for(j=0;j<3;j++)
//     { 
//         scanf("%f",&f);
//         stu[i].score[j]=f;
//     }
// }
// calc(stu,5);
// sort(stu,5);
// for(i=0;i<5;i++)
// {
//     printf("%5d%15s",stu[i].num,stu[i].name);
//     printf("  %.1f  %.1f  %.1f  %.1f\n",stu[i].score[0],stu[i].score[1],stu[i].score[2], stu[i].sum);
// }
// return 0;
// }

// void calc(struct student *p,int n){
//     for( int i=0 ; i<n ; i++ )
//     {
//         p[i].sum = p[i].score[0] + p[i].score[1] + p[i].score[2];
//     }
// }

// void sort(struct student *p,int n){
//     for( int i=0 ; i<n-1 ; i++ )
//     {
//         struct student temp;
//         for( int j=0 ; j<n-i ; j++ )
//         {
//             if( p[j].sum < p[j+1].sum )
//             {
//                 temp = p[j];
//                 p[j] = p[j+1];
//                 p[j+1] = temp;
//             }
//         }
//     }
// }

#include<stdio.h>
struct Hero{
    char name[20];//英雄的名字
    double Health_value;//英雄的血量
    int aggressivity;//攻击力
};
int main(){
    struct Hero hero[2];//定义两个struct Hero的英雄
    for(int i=0;i<2;i++)//初始化每个英雄的基本属性
        scanf("%s%lf%d", hero[i].name,&hero[i].Health_value,&hero[i].aggressivity);
    if( hero[0].aggressivity > hero[1].aggressivity )
    {
        printf("英雄 %s 的攻击力大于英雄 %s 的攻击力\n",hero[0].name,hero[1].name);
    }
    else
    {
         printf("英雄 %s 的攻击力大于英雄 %s 的攻击力\n",hero[1].name,hero[0].name);
    }

    return 0;
}

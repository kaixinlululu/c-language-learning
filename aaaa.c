#include <stdio.h>
#include <string.h>
int fun(char *str);
int main(){
    char *str;
    scanf("%s", &str);
    printf("%d", fun(str));
    return 0;
}
int fun(char *s){
    int len = strlen(s);
    int a[]={0};
    char str[]='NULL';
    for( int i=0 ; s[i]!='\0' ; i++ )
    {
        if( s[i]>='0' && s[i]<='9' )
        {
            a[i] = (int)(s[i]-'0');
        }
        if( s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/' || s[i]=='%' || s[i]=='(' || s[i]==')')
        {
            str[i] = s[i];
        }
    }for( int i=0 ; i<len ; i++ )
    {
        if( a[i])
    }
}
// //    这4个函数由系统提供
// char *dstr_readword();
// char *dstr_create(const char *s);
// char *dstr_add(char *s, char c);
// char *dstr_concat(char *this, const char *that);

// char *dstr_remove(char *s, int index);

// int main()
// {
//     char *s = dstr_create("hello");
//     s = dstr_add(s, '!');
//     printf("%lu-%s\n", strlen(s), s);
//     s = dstr_remove(s,0);
//     printf("%lu-%s\n", strlen(s), s);
//     char *t = dstr_readword();
//     s = dstr_remove(dstr_concat(s, t), strlen("hello")-1);
//     free(t);
//     printf("%lu-%s\n", strlen(s), s);
//     free(s);
// }

// char *dstr_remove(char *s, int index){
//     int len = strlen(s);
//     char *str = (char *)malloc( len * sizeof(char));
//     int i, j;
//     for( i=0, j=0 ; s[j]!='\0'; i++, j++ )
//     {
//         if( j==index )
//         {
//             j++;
//         }
//         str[i] = s[j]; 
//     }
//     str[i] = '\0';
//     return str;
// }
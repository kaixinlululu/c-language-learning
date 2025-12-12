// // // #include <stdio.h>
// // // #include <stdlib.h>
// // // #include <string.h>
// // // int fun(){
// // //     int x, y[]={0}, z[]={0};
// // //     int index1[]={0}, index2[]={0}, index3[]={0};
// // //     int j=0, m=0;
// // //     int a[] ={0};
// // //     char b[] = 'NULL';
// // //     char *str;
// // //     scanf("%c", &str);
// // //     for( int i=1 ; *str!='\0'; str++, i++ )
// // //     {
// // //         scanf("%c", &str);
// // //         if( *str>='0' && *str<='9' )
// // //         {
// // //             if( str[i-1]>='0' && str[i-1]<='9' )
// // //             {
// // //                 a[i-1] = 10*a[i-1] + (int)*str;
// // //                 i--;
// // //             }
// // //             else{
// // //                 a[i] = (int)*str;
// // //             }
// // //         }else{
// // //             a[i] = -1;
// // //             b[i] = *str;
// // //             if( *str=='(')
// // //             {
// // //                 index1[j] = i;
// // //             }
// // //             if( *str==')')
// // //             {
// // //                 index2[j++] = i;
// // //             }
// // //             if( *str=='+' || *str=='-' )
// // //             {
// // //                 index3[m++] = i;
// // //             }
// // //         }
// // //     }
// // //     for( int i=0 ; *str!='\0'; str++, i++ )
// // //     {
// // //         if( *str>='0' && *str<='9' )
// // //         {
// // //             x = a[i];
// // //             a[i] = 0;
// // //             break;
// // //         }
// // //     }
// // //     for( int i=0 ; i<=j ; i++ )
// // //     {
// // //         y[i] = a[index1[i]+1];
// // //     }
// // //     str = 0;
// // //     for( int k=0 ; k<=j ; k++ )
// // //     {
// // //         for( int i=index1[k] ; *str!='\0' && i<index2[k]-1; str++, i++ )
// // //         {
// // //             scanf("%c", &str);
// // //             if( *str=='*')
// // //             {
// // //                 y[k] *= a[i+1];
// // //             }
// // //             if( *str=='/')
// // //             {
// // //                 y[k] /= a[i+1];
// // //             }
// // //             if( *str=='%' )
// // //             {
// // //                 y[k] %= a[i+1];
// // //             }
// // //             if( *str=='+' || *str=='-' )
// // //             {
                
// // //             }
// // //             a[i+1] = -1;
// // //         }
// // //     }
// // // }
// // // int main()
// // // {
// // //     // printf("%d\n", '+');
// // //     // printf("%d\n", '-');
// // //     // printf("%d\n", '*');
// // //     // printf("%d\n", '/');
// // //     // printf("%d\n", '(');
// // //     // printf("%d\n", ')');
// // //     printf("%d", fun());
// // // }
// // // #include <stdio.h>
// // // #include <string.h>
// // // int num_stack[1000];
// // // char op_
// // #include <stdio.h>
// // #include <stdlib.h>
// // #include <ctype.h>
// // #include <string.h>

// // #define MAX 1000

// // // 操作数栈
// // int numStack[MAX];
// // int numTop = -1;

// // // 运算符栈
// // char opStack[MAX];
// // int opTop = -1;
// // // 获取运算符优先级
// // int getPriority(char op) {
// //     switch(op) {
// //         case '+': case '-': return 1;
// //         case '*': case '/': case '%': return 2;
// //         default: return 0;
// //     }
// // }

// // // 判断是否是运算符
// // int isOperator(char ch) {
// //     return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%';
// // }
// // // 执行运算
// // int calculate(int a, int b, char op) {
// //     switch(op) {
// //         case '+': return a + b;
// //         case '-': return a - b;
// //         case '*': return a * b;
// //         case '/': 
// //             if(b == 0) {
// //                 printf("除数不能为零\n");
// //                 exit(1);
// //             }
// //             return a / b;
// //         case '%': 
// //             if(b == 0) {
// //                 printf("取模运算除数不能为零\n");
// //                 exit(1);
// //             }
// //             return a % b;
// //         default: return 0;
// //     }
// // }
// // // 数字栈操作
// // void pushNum(int num) {
// //     if(numTop < MAX-1) {
// //         numStack[++numTop] = num;
// //     }
// // }

// // int popNum() {
// //     if(numTop >= 0) {
// //         return numStack[numTop--];
// //     }
// //     return 0;
// // }

// // // 运算符栈操作
// // void pushOp(char op) {
// //     if(opTop < MAX-1) {
// //         opStack[++opTop] = op;
// //     }
// // }

// // char popOp() {
// //     if(opTop >= 0) {
// //         return opStack[opTop--];
// //     }
// //     return '\0';
// // }

// // char peekOp() {
// //     if(opTop >= 0) {
// //         return opStack[opTop];
// //     }
// //     return '\0';
// // }
// // int evaluateExpression(const char* expr) {
// //     int i = 0;
// //     int len = strlen(expr);
    
// //     while(i < len) {
// //         // 跳过空格
// //         if(expr[i] == ' ') {
// //             i++;
// //             continue;
// //         }
        
// //         // 处理数字
// //         if(isdigit(expr[i])) {
// //             int num = 0;
// //             // 读取多位数字
// //             while(i < len && isdigit(expr[i])) {
// //                 num = num * 10 + (expr[i] - '0');
// //                 i++;
// //             }
// //             pushNum(num);
// //             continue;
// //         }
        
// //         // 处理左括号
// //         if(expr[i] == '(') {
// //             pushOp(expr[i]);
// //             i++;
// //             continue;
// //         }
        
// //         // 处理右括号
// //         if(expr[i] == ')') {
// //             while(opTop >= 0 && peekOp() != '(') {
// //                 char op = popOp();
// //                 int b = popNum();
// //                 int a = popNum();
// //                 pushNum(calculate(a, b, op));
// //             }
// //             // 弹出左括号
// //             if(opTop >= 0 && peekOp() == '(') {
// //                 popOp();
// //             }
// //             i++;
// //             continue;
// //         }
        
// //         // 处理运算符
// //         if(isOperator(expr[i])) {
// //             // 当前运算符优先级 <= 栈顶运算符优先级时，先计算栈顶运算
// //             while(opTop >= 0 && getPriority(peekOp()) >= getPriority(expr[i])) {
// //                 char op = popOp();
// //                 int b = popNum();
// //                 int a = popNum();
// //                 pushNum(calculate(a, b, op));
// //             }
// //             pushOp(expr[i]);
// //             i++;
// //             continue;
// //         }
        
// //         i++; // 其他字符（不应该出现）
// //     }
    
// //     // 处理剩余运算符
// //     while(opTop >= 0) {
// //         char op = popOp();
// //         int b = popNum();
// //         int a = popNum();
// //         pushNum(calculate(a, b, op));
// //     }
    
// //     return popNum();
// // }
// // int main() {
// //     char expr[MAX];
    
// //     // 读取整行表达式
// //     if(fgets(expr, MAX, stdin) != NULL) {
// //         // 去掉换行符
// //         expr[strcspn(expr, "\n")] = 0;
        
// //         int result = evaluateExpression(expr);
// //         printf("%d\n", result);
// //     }
    
// //     return 0;
// // }
// #include <stdio.h>
// #include <stdlib.h>
// #include <ctype.h>
// #include <string.h>

// #define MAX_STACK 1000

// int num_stack[MAX_STACK];
// char op_stack[MAX_STACK];
// int top_num = -1;
// int top_op = -1;

// int is_operator(char ch) {
//     return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%';
// }

// int priority(char op) {
//     if (op == '+' || op == '-') return 1;
//     if (op == '*' || op == '/' || op == '%') return 2;
//     return 0;
// }

// void calculate() {
//     int b = num_stack[top_num--];
//     int a = num_stack[top_num--];
//     char op = op_stack[top_op--];
//     int result;
    
//     switch(op) {
//         case '+': result = a + b; break;
//         case '-': result = a - b; break;
//         case '*': result = a * b; break;
//         case '/': result = a / b; break;
//         case '%': result = a % b; break;
//         default: result = 0;
//     }
//     num_stack[++top_num] = result;
// }

// int fun(char* expr) {
//     int len = strlen(expr);
//     for (int i = 0; i < len; i++) {
//         char ch = expr[i];
//         if (ch == ' ') continue;
//         if (isdigit(ch)) {
//             int num = 0;
//             while (i < len && isdigit(expr[i])) {
//                 num = num * 10 + (expr[i] - '0');
//                 i++;
//             }
//             i--;
//             num_stack[++top_num] = num;
//         }
//         else if (ch == '(') {
//             op_stack[++top_op] = ch;
//         }
//         else if (ch == ')') {
//             while (top_op >= 0 && op_stack[top_op] != '(') {
//                 calculate();
//             }
//             top_op--;
//         }
//         else if (is_operator(ch)) {
//             while (top_op >= 0 && op_stack[top_op] != '(' && 
//                    priority(op_stack[top_op]) >= priority(ch)) {
//                 calculate();
//             }
//             op_stack[++top_op] = ch;
//         }
//     }
//     while (top_op >= 0) {
//         calculate();
//     }
    
//     return num_stack[top_num];
// }

// int main() {
//     char expr[MAX_STACK];
//     if (fgets(expr, sizeof(expr), stdin) == NULL) {
//         return 1;
//     }
//     expr[strcspn(expr, "\n")] = '\0';
//     int result = fun(expr);
//     printf("%d\n", result);
//     return 0;
// }
#include <stdio.h>

int num_stack[1000];
char op_stack[1000];
int p_num = -1, p_op = -1;

int priority( char op ){
    if( op=='+' || op=='-' ) return 1;
    if( op=='*' || op=='/' || op=='%' ) return 2;
    else return 0;
}

int calculate(){
    int x = 0;
    int b = num_stack[p_num--];
    int a = num_stack[p_num--];
    char op = op_stack[p_op--];
    if( op=='+' ) x = a+b;
    if( op=='-' ) x = a-b;
    if( op=='*' ) x = a*b;
    if( op=='/' ) x = a/b;
    if( op=='%' ) x = a%b;
    num_stack[++p_num] = x;
    return x;
}

int fun(){
    char str[1000];
    scanf("%s", str);
    for( int i=0 ; str[i]!='\0' ; i++ )
    {
        if( str[i]==' ' )
        {
            continue;
        }
        if( str[i]>='0' && str[i]<='9' )
        {
            int num = 0;
            while( str[i]>='0' && str[i]<='9' )
            {
                num = num * 10 + (str[i] - '0');
                i++;
            }
            i--;
            num_stack[++p_num] = num;
        }
        if( str[i]=='(')
        {
            op_stack[++p_op] = str[i];
        }
        if( str[i]==')' )
        {
            while( p_op>=0 && op_stack[p_op]!='(' )
            {
                calculate();
            }
            p_op--;
        }
        if( str[i]=='+' || str[i]=='-' || str[i]=='*' || str[i]=='/' || str[i]=='%' )
        {
            for( ; p_op!=-1 && op_stack[p_op]!='(' && priority(op_stack[p_op])>=priority(str[i]) ;)
            {
                calculate();
            }
            op_stack[++p_op] = str[i];
        }
    }while( p_op>=0 )
    {
        calculate();
    }
    return num_stack[p_num];
}
int main(){
    printf("%d", fun());
}
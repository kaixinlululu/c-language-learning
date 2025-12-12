#include <stdio.h>
int P, N;
char path[20];
void    fun(int u, int step) {
    path[step] = 'A' + u;
    if (step == N) {
        path[step + 1] = '\0';
        printf("%s\n", path);
        return;
    }
    if (u - 1 >= 0) {
        fun(u - 1, step + 1);
    }
    if (u + 1 < P) {
        fun(u + 1, step + 1);
    }
}

int main() {
    if (scanf("%d %d", &P, &N) != 2) return 0;
    fun(0, 0);
    return 0;
}
#include<stdio.h>
#include<math.h>
int main() {
    int M, N, m, n, i, yin, bei;
    scanf("%d %d", &M, &N);
    m = M;
    n = N;
    while (N != 0) {
        i = M % N;
        M = N;
        N = i;
    }
    yin = M;
    bei = m * n / yin;
    printf("%d %d\n", yin, bei);
    return 0;
}

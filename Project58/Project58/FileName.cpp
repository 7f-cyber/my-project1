#include<stdio.h>
#define N 5
int main() {
    int i, j, a[N], t;
    for (i = 0; i < N; i++)          // 逐个输入 5 个数
        scanf_s("%d", &a[i]);        // 要加 &，下标用 i
    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - 1 - i; j++) {   // j 从 0 开始
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    for (i = 0; i < N; i++)          // 输出排序结果
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
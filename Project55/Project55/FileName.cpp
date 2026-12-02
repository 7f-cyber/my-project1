/*
* *****          
   ***                                      
*   *
*  ***
  *****
  n个符号
  组成沙漏需要的个数:（1）；3*2；5*2；7*2.....(2*(n-1)+1)*2;(2*n+1)*2
  对上面式子循环,i=3；m=2*i+1；i+2.若n/m！=0 则终止
  多出n%m
*/
#include <stdio.h>

int main() {
    int N;
    char ch;
    scanf_s("%d %c", &N, &ch, 1);

    // 1. 求最大层数 n：满足 2n²-1 ≤ N
    int n = 1;
    while (2 * n * n - 1 <= N)
        n++;
    n--;   // 循环结束时超了，退回一层

    int i, j;

    // 2. 上半部分（含中间一行）：2n-1, 2n-3, ..., 1
    for (i = n; i >= 1; i--) {
        for (j = 0; j < n - i; j++)        // 前导空格：n-i 个
            printf(" ");
        for (j = 0; j < 2 * i - 1; j++)    // 字符：2i-1 个
            printf("%c", ch);
        printf("\n");
    }

    // 3. 下半部分：3, 5, ..., 2n-1
    for (i = 2; i <= n; i++) {
        for (j = 0; j < n - i; j++)
            printf(" ");
        for (j = 0; j < 2 * i - 1; j++)
            printf("%c", ch);
        printf("\n");
    }

    // 4. 输出剩余个数
    printf("%d\n", N - (2 * n * n - 1));

    return 0;
}
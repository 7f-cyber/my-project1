#include <stdio.h>

int main() {
    int n, num, i;
    scanf_s("%d", &n);         // ① 先读数量
    int a[n];
    for (i = 0; i < n; i++)  // ② 再读数组
        scanf("%d", &a[i]);

    scanf("%d", &num);       // ③ 读要找的数

    // ④ 初始化边界
    int low = 0, high = n - 1, p = 0, mid;

    while (low <= high) {                       // ⑤ 区间还有数就继续
        mid = low + (high - low) / 2;           // ⑥ 防溢出的取中写法
        if (a[mid] == num) { p = 1; break; }// ⑦ 用 a[mid] 和 num 比
        else if (a[mid] < num) low = mid + 1;   // ⑧ 目标更大，往右砍
        else                     high = mid - 1; // ⑨ 目标更小，往左砍
    }

    printf("%d\n", p);        // 找到输出 1，没找到输出 0
    return 0;
}
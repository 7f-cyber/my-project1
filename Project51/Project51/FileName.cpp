#include<stdio.h>
#include<math.h>

int getSuShu(int x)
{
    if (x < 2) return 0;

    for (int j = 2; j * j <= x; j++) {
        if (x % j == 0)
            return 0;          // 找到因子，立即返回"不是素数"
    }
    return 1;                  // 没有因子，是素数
}
int main() {
    int m, n;
    int i = 2;
    scanf_s("%d", &n);
    while (i <= n) {
        m = pow(2, i) - 1;
        if (getSuShu((int)pow(2, i) - 1)) {
                printf("%d\n", m);
            }
        i++;
    }
    return 0;
}
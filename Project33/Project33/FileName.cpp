#include <stdio.h>

int main(void)
{
    int a, b, m, n, r;
    int gcd, lcm;

    scanf("%d %d", &a, &b);

    /* 保存原始值，最后算 LCM 用 */
    m = a;
    n = b;

    /* 辗转相除法求 GCD */
    while (n != 0) {
        r = m % n;
        m = n;
        n = r;
    }
    gcd = m;

    /* 利用公式求 LCM */
    lcm = a * b / gcd;

    printf("最大公因数 = %d\n", gcd);
    printf("最小公倍数 = %d\n", lcm);

    return 0;
}
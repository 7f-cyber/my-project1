//输入n，求3到n位的水仙花数
#include<stdio.h>
#include<math.h>
int main() {
    int n;
    int a, b, c, d, e, f, g;
    int m, i, j, k, l;
    scanf_s("%d", &n);
        if (n >= 3) {

            for (e = 0;e <= 9;e++)
                for (f = 0;f <= 9;f++)
                    for (g = 0;g <= 9;g++) {
                        m = e * 100 + f * 10 + g;
                        if (pow(g, 3) + pow(f, 3) + pow(e, 3) == m && m > 100)
                            printf("%d\n", m);
                    }
        }
        if (n >= 4) {

            for (d = 0;d <= 9;d++)
                for (e = 0;e <= 9;e++)
                    for (f = 0;f <= 9;f++)
                        for (g = 0;g <= 9;g++) {
                            i = d * 1000 + e * 100 + f * 10 + g;
                            if (pow(d, 4) + pow(g, 4) + pow(f, 4) + pow(e, 4) == i && i > 1000) {
                                printf("%d\n", i);
                            }
                        }
        }
        if (n >= 5) {

            for (c = 0;c <= 9;c++)
                for (d = 0;d <= 9;d++)
                    for (e = 0;e <= 9;e++)
                        for (f = 0;f <= 9;f++)
                            for (g = 0;g <= 9;g++) {
                                j = c * 10000 + d * 1000 + e * 100 + f * 10 + g;
                                if (pow(c, 5) + pow(d, 5) + pow(g, 5) + pow(f, 5) + pow(e, 5) == j && j > 10000)
                                    printf("%d\n", j);
                            }
        }
        if (n >= 6) {

            for (b = 0;b <= 9;b++)
                for (c = 0;c <= 9;c++)
                    for (d = 0;d <= 9;d++)
                        for (e = 0;e <= 9;e++)
                            for (f = 0;f <= 9;f++)
                                for (g = 0;g <= 9;g++) {
                                    k = b * 100000 + c * 10000 + d * 1000 + e * 100 + f * 10 + g;
                                    if (pow(b, 6) + pow(c, 6) + pow(d, 6) + pow(g, 6) + pow(f, 6) + pow(e, 6) == k && k > 100000)
                                        printf("%d\n", k);
                                }
        }
        if (n >= 7) {

            for (a = 0;a <= 9;a++)
                for (b = 0;b <= 9;b++)
                    for (c = 0;c <= 9;c++)
                        for (d = 0;d <= 9;d++)
                            for (e = 0;e <= 9;e++)
                                for (f = 0;f <= 9;f++)
                                    for (g = 0;g <= 9;g++) {
                                        l = a * 1000000 + b * 100000 + c * 10000 + d * 1000 + e * 100 + f * 10 + g;
                                        if (pow(a, 7) + pow(b, 7) + pow(c, 7) + pow(d, 7) + pow(g, 7) + pow(f, 7) + pow(e, 7) == l && l > 1000000)
                                            printf("%d\n", l);
                                    }
        }
    return 0;
}
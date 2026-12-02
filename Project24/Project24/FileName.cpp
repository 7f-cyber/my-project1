#include<stdio.h>
int main() {
    int i, x;
    int zhengshu = 0, fushu = 0, all;
    for (i = 0;i < 10;i++) {
        scanf_s("%d", &x);
        if (x > 0) {
            zhengshu += x;
        }
        else if (x < 0) {
            fushu += x;
        }
    }
    all = zhengshu + fushu;
    printf("zhengshu=%d,fushu=%d,all=%d\n", zhengshu, fushu, all);
    return 0;
}
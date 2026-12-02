//step1：定义三个变量 a,b,c,t     输入三个数
//step2：比较 a 和 b，如果 a > b 就交换，保证 a ≤ b
//比较 a 和 c，如果 a > c 就交换，保证 a 是三者中最小的
//比较 b 和 c，如果 b > c 就交换，保证 b ≤ c
//最后按 a、b、c 顺序输出

#include<stdio.h>
int main() {
    int a, b, c, t;
    printf("请输入三个数:\n");
    scanf_s("%d %d %d", &a,&b,&c);
    if (a > b) {
        t = a;
        a = b;
        b = t;
    }
    if (a > c) {
        t = a;
        a = c;
        c = t;
    }
    if (b > c) {
        t = b;
        b = c;
        c = t;
    }
    printf("%d %d %d", a, b, c);
    return 0;
}

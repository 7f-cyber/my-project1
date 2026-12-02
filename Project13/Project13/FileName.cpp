
#include<stdio.h>
int main() {
    int a, b;
    char c;
    double price, money, t;
    printf("请分别输入您所需加油量,汽油品种,服务类型:\n");
    scanf_s("%d %d %c", &a, &b, &c);
    switch (b) {
    case 90:price = 6.95;
        break;
    case 93:price = 7.44;
        break;
    case 97:price = 7.93;
        break;
    }
    if (c == 'm') {
        t = price * 0.95;
    }
    else {
        t = price * 0.97;
    }
    money = a * t;
    printf("您应付款为:%.2f\n", money);
    return 0;
}
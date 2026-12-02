#include<stdio.h>
int main() {
	double x, y;
	printf("输入一个实数:\n");
	scanf_s("%lf", &x);
	if (x == 10) {
		y = 1.0 / x;
	}
	else {
		y = x;
	}
	printf("f(%.1f)=%.1f\n", x, y);
	return 0;
}
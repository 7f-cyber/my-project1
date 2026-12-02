#include<stdio.h>
int main() {
	int v;
	printf("请输入一个不超过500的整数:\n");
	scanf_s("%d", &v);
	if (v > 60) {
		printf("speed: %d - speeding\n", v);
	}
	else {
		printf("speed: %d - OK\n", v);
	}
	return 0;
}
#include<stdio.h>
int main() {
	int A, B;
	printf("请输入两个数:\n");
	scanf_s("%d %d", &A, &B);
	if (A % 2 == 0 && B % 2 ==0 ){
		printf("%d+%d=%d", A, B, A + B);
	}
	if (A % 2 == 1 && B % 2 == 1) {
		printf("%d-%d=%d", A, B, A - B);
	}
	if (A % 2 == 1 && B % 2 == 0) {
		printf("%d*%d=%d", A, B, A * B);
	}
	if (A % 2 == 0 && B % 2 == 1) {
		printf("%d/%d=%d", A, B, A / B);
	}
	if (A == 0 || B == 0) {
		return 0;
	}

	return 0;
}
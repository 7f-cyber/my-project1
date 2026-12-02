#include<stdio.h>
#define m 6
int main() {
	int a[m], i, t;
	for (i = 0;i < m;i++) {
		scanf_s("%d", &a[i]);
	}
	for (i = 0;i < m / 2;i++) {
		t = a[i];
		a[i] = a[m - i - 1];
		a[m - i - 1] = t;
	}
	for (i = 0;i < m;i++) {
		printf("%-4d", a[i]);
	}
	return 0;
}
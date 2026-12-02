#include<stdio.h>
#define m 5
int main() {
	int a[m], i, max, min;
	printf("input %d num\n", m);
	for (i = 0;i < m;i++) {
		scanf_s("%d", &a[i]);
	}
	max = min = a[0];
	for (i = 0;i < m;i++) {
		if (a[i] > a[0]) {
			a[0] = a[i];
			max = a[0];
		}
	}
	for (i = 0;i < m;i++) {
		if (a[i] < a[0]) {
			a[0] = a[i];
			min = a[0];
		}
	}
	printf("%d %d", max, min);
	return 0;
}
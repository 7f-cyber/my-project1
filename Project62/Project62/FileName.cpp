/*#include<stdio.h>
int main() {
	int a[2][3], i, j, max, row, col;
	for (i = 0;i < 2;i++) {
		for (j = 0;j < 3;j++) {
			scanf_s("%d", &a[i][j]);
		}
	}
	max = a[0][0], row = 0, col = 0;
	for (i = 0;i < 2;i++) {
		for (j = 0;j < 3;j++) {
			if (a[i][j] > max) {
				max = a[i][j];
				row = i;
				col = j;
			}
		}
	}
	for (i = 0;i < 2;i++) {
		for (j = 0;j < 3;j++) {
			if(max == a[i][j])
				printf("%d a[%d][%d]\n", max, i, j);
		}
	}
	return 0;
}*/
/*#include<stdio.h>
int main() {
	int a[2][3], b[3][2], i, j;
	for (i = 0;i < 2;i++) {
		for (j = 0;j < 3;j++) {
			scanf_s("%d", &a[i][j]);
			b[j][i] = a[i][j];
		}
	}
	for (i = 0;i < 3;i++) {
		for (j = 0;j < 2;j++) {
			printf("%d ", b[i][j]);
		}printf("\n");
	}
	return 0;
}*/
#include<stdio.h>
int main() {
	int i, j, a[20][20], n;
	scanf_s("%d", &n);
	for (i = 0;i < n;i++) {
		a[i][i] = 1;
		a[i][0] = 1;
	}
	for (i = 0;i < n;i++) {
		for (j = 2;j < i;j++) {
			
		}printf("%4d", a[i][j]);
		printf("\n");
	}
	return 0;
}
//判断是否是完数
#include<stdio.h>
#include<math.h>
int main() {
	int m, i, sum = 0;
	scanf_s("%d", &m);
	for (i = 1;i < m;i++) {
		if (m % i == 0 && (sum += i) == m) {

			printf("yes");
		}
		else {
			printf("no");
			break;
		}
	}
	return 0;
}
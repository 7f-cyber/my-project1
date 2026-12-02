//判断完数
#include<stdio.h>
#include<math.h>
int main() {
	int n;
	int i;
	int sum = 0;
	scanf_s("%d", &n);
	for (i = 1;i <= n;i++) {
		if (n % i == 0) {
			sum += i;
			if (n == sum) {
				printf("yes");
				break;
			}
			else
				printf("no");
			break;
		}
	}
	return 0;
}
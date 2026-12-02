//求m到n的完数
#include<stdio.h>
#include<math.h>
int main() {
	int m, n;
	int a, i, sum = 0, j = 0;
	scanf_s("%d %d", &m, &n);
	for (a = m;a <= n;a++) {
		sum = 0;
		for (i = 1;i < a;i++) {
			if (a % i == 0) {
				sum += i;
				j++;
			
			}
		}
			if (a == sum) {
				printf("%d = ", a);
				for (i = 1;i < a;i++) {
					if (a % i == 0) {
						if (i == 1) {
							printf("%d", i);
						}
						else 
							printf("+ %d", i);
						
					}
				}
				printf("\n");
			}
		
	}

	return 0;
}
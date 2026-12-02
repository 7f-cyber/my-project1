//输出1000以内的素数

#include<stdio.h>
int main() {
	int i, j, m;
	for (i = 2;i <= 1000;i++) {
		m = 1;
		for (j = 2;j < i;j++) {
			if (i % j == 0) {
				m = 0;
				break;
			}

			
		}
		if (m == 1)
				printf("%d\n", i);
	}
				
	return 0;
}
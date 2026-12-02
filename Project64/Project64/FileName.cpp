#include<stdio.h>
#include<string.h>
int main() {
	char a[40], b[20], p = 0, m = 0;
	scanf("%s %s", a, b);
	while (a[p] != '\0') {
		p++;
	}
	while (b[m] != '\0') {
		for (int i = p + 1;i < m + p + 1;i++) {
			a[i] = b[m];
		}
		m++;
	}
	
	gets(a);
	puts(a);
	printf("%s", a)
		return 0;
}
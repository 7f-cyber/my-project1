
#include <stdio.h>
int main()
{
	int a = 10;//(0)1010
	int b = 20;//10100
	a = a ^ b ^ a;//
	b = a ^ b;//01010=10
	printf("%d  %d", a,b);
	return 0;

	
}
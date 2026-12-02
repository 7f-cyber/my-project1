#include<stdio.h>
int main() {
	char A, B, C;
	for (A='X';A <= 'Z';A++)
		for(B='X';B<='Z';B++)
			for (C = 'X';C <= 'Z';C++) {
				if (A != 'X' && C != 'X' && C != 'Z' && A != B && A != C && B != C)
					printf("A-%c  B-%c  C-%c", A, B, C);
			}
	return 0;

}
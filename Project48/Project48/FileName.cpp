#include<stdio.h>
#include<math.h>
int main() {
    int n, k;
    int i, j, p = 1;
    scanf_s("%d %d", &n, &k);
    for (i = n;i >= k;i--) {
        p = 1;
        if (i < 2)
            p = 0;
        else {
            for (j = 2;j < i;j++) {
                if (i % j == 0) {
                    p = 0;
                    break;
                }
            }
            if (p == 1) {
                printf("%d\n", i);
            }
        }
    }
   
    
    return 0;
}
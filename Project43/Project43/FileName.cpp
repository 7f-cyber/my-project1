#include<stdio.h>
#include<math.h>
int main() {
    int m, n = 1, i, j = 0, k, l;
    scanf_s("%d", &m);
    while (m / n != 0) {
        n = n * 10;
        j++;
       
        
    }
    printf("%d\n", j);
    l = j;
    for (i = 1;i <= j;i++) {
        k = m / (int)pow(10, l - 1);
        m = m % (int)pow(10, l - 1);
        l--;
       
        printf("%d ", k);
    }

    
    return 0;
}
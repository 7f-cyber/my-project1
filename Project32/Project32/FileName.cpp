#include <stdio.h>
int main() {
    int n = 5, i = 2;
    int k;
    //输出 n-i = 3个空
    for (k = 0;k < n - i;k++) {
        printf(" ");
    }
    printf("***\n");
    return 0;
}


#include <stdio.h>

int main(void)
{
    int A, B, i;
    int sum = 0;
    int count = 0;

    scanf_s("%d %d", &A, &B);

    i = A;                  /* ① 初始化：从 A 开始 */
    while (i <= B) {        /* ② 条件：包含 B */
        printf("%5d", i);
        sum += i;
        count++;

        if (count % 5 == 0)
            printf("\n");

        i++;                /* ③ 更新：别忘自增 */
    }

    if (count % 5 != 0)
        printf("\n");

    printf("Sum = %d\n", sum);

    return 0;
}
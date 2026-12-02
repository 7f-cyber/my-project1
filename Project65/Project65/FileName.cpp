#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include <stdlib.h> 

/*int main() {
    char a[40], b[20];
    int p = 0, i;

    scanf("%s %s", a, b);

    while (a[p] != '\0')
        p++;

    for (i = 0; b[i] != '\0'; i++)     /* 不要写 int i 
        a[p + i] = b[i];

    a[p + i] = '\0';

    puts(a);
    return 0;
}*/
/*int main() {
    char name[5][30], max[30];
    int i;
    for (i = 0;i < 5;i++)
        scanf("%s", name[i]);
    strcpy(max, name[0]);
    for (i = 1;i < 5;i++) {
        if (strcmp(max, name[i]) < 0)
            strcpy(max,name[i]);
    }
    puts(max);
}*/
/*int main() {
    char name[5][30], t[30];
    int i, j;
    for (i = 0;i < 5;i++)
        scanf("%s", name[i]);
    for (i = 0;i < 4;i++) {
        for (j = 0;j < 4 - i;j++) {
            if (strcmp(name[j], name[j + 1]) > 0) {
                strcpy(t, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], t);
            }
        }
    }
    for (i = 0;i < 5;i++)
        puts(name[i]);
}*/
/*void main() {
    int* p;
    char* c1;
    float* f1, f2;
    int a = 3, b = 4;
    p = &a;
    printf("%X,%d\n",p, *p);
    p = &b;
    printf("%X,%d\n",p, *p);
    p = &b;
    b = 5;
    printf("%X,%d\n",p, *p);
  
}*/

/*int* p, i;//p为地址，*p为值。
p = (int)malloc(sizeof(int) * 5);//也可写成在int a[5], *p;p = a;
for (i = 0;i < 5;i++, p++) {
    scanf("%d", p);//printf("%d", *p);最后会指向第六个未知区域。
}
//   *(p + 0) == a[0] == p[0] == *(a + 0);
     &a[i] == a + i == p + i    */
/*int main() {
    int a[5], * p, i;
    for (p = a;p < a + 5;p++) {
        scanf("%d", p);
    }
    for (p = a;p < a + 5;p++) {
        printf("%d", *p);
    }
    return 0;
}*/
/*#include<stdio.h>
int main() {
    int i;
    char s[100];
    long long num = 0;
    fgets(s, sizeof(s), stdin);//空格也能读>scanf
    for (i = 0;s[i] != '\0';i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            num = num * 10 + (s[i] - '0');
        }
    }
    printf("%lld\n", num);
    return 0;
}*/
//a[i] == *(a + i）;
//a[i] + j == *(a + i) + j;
//a[i][j] == *(*(a + i) + j);
/*void outPutArray2(int (*p)[4], int m, int n) {
    int i, j;
    for (i = 0;i < m;i++) {
        for (j = 0;j < n;j++) {
            printf("%3d", *(*(p + i) + j));
        }
        printf("\n");
    }
   


}
void main(){
    int a[3][4] = { 1,2,3,4,5,6,7,8,9,10,11,12 };
    int (*p)[4];
    p = a;
    outPutArray2(p, 3, 4);

}*/
#include<stdio.h>
void main() {
    int i;
    char* name[5];
    for (i = 0;i < 5;i++) {
        name[0] = (char*)malloc(sizeof(char) * 20);
        scanf("%s",name[i]);
    }
    for (i = 0;i < 5;i++)
        puts(name[i]);
}
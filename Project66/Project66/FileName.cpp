#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include <stdlib.h> 
/*$env:TMP='C:\tempc'; $env:TEMP='C:\tempc'
cd C:\code\Project\Project
gcc FileName.cpp -o run.exe -fexec-charset=GBK
.\run.exe*/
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

     }
void main() {
    int i;
    char* name[5];
    for (i = 0;i < 5;i++) {
        name[i] = (char*)malloc(sizeof(char) * 20);
        scanf("%s", name[i]);
    }
    for (i = 0;i < 5;i++)
       printf("%s",name[i]);
}*/
//用指针的方法 ----输入5个学生姓名，由小到大输出
/*int main()
{
      char *name[5],*t; //如何定义 5个学生的
      int i,j;
      //input
      t=(char*)malloc(sizeof(char)*50);
      printf("please input 5 strings:\n");
      for(i=0;i<5;i++){
          name[i]=(char*)malloc(sizeof(char)*50);
          scanf("%s", name[i]);
      }
      for(i=0;i<4;i++){      //exchange
          for(j=0;j<4-i;j++){
              if(strcmp(name[j],name[j+1])>0){
                  t=name[j];name[j]=name[j+1];name[j+1]=t;
                  strcpy(t,name[j]);  strcpy(name[j],name[j+1]);strcpy(name[j+1],t);
              }
          }
      }
      printf("......flolowing:\n");//output
      for(i=0;i<5;i++){
          puts(name[i]);
      }
}*/
/*struct student{
    char name[50];
    char sno[20];
    int  ticket;
};//定义结构体
union student1{
    char name[50];
    char sno[20];
    int  ticket;
};//定义共用体（存储空间共用）
int main(){
    struct student stu[3];
    int i, mark = 0, n, giveupcount = 0;
    char yourname[50];
    printf("please input 3 students' name,sno,ticket:\n");
    for(i = 0;i < 3 ;i++){
        scanf("%s %s %d",stu[i].name,stu[i].sno,&stu[i].ticket);
    }
    printf("please input your voted name:\n");
    scanf("%s",yourname);
    while(strcmp(yourname,"cuit") != 0){
        mark = 0;
        for(i = 0;i < 3;i++){
            if(strcmp(yourname,stu[i].name) == 0){
                stu[i].ticket++;
                mark = 1;
            }
        }
        if(mark == 0){
            giveupcount++;
            printf("please input your voted person:\n");
        scanf("%s",yourname);
        }
    }
    printf("the result is :\n");
    for(i = 0;i < 3 ;i++){
        printf("%s %s %d\n",stu[i].name,stu[i].sno,stu[i].ticket);
    }
    return 0;

}
struct student{
    char name[50];
    int tikcet;
    struct student* next;
};
int main() {
    struct student * p, *head,a,b,c;
    strcpy(a.name, "zhangsan");strcpy(b.name, "lisi");strcpy(c.name, "wangwu");
    a.tikcet = 10; b.tikcet = 20; c.tikcet = 30;
    head = &a;
    a.next = &b;
    b.next = &c;
    c.next = NULL;
    p = head;
    while(p != NULL) {
        printf("%s %d\n", p->name, p->tikcet);
        p = p->next;
    }
    return 1;
}*/
int main(){
    enum color{red,white,blue,black,yellow};
    int i,j,k;
    int count = 0;
    for(i=red;i<=yellow;i++){
        
        for(j=i+1;j<=yellow;j++){
            for(k=j+1;k<=yellow;k++){
                if(i!=j && j!=k && i!=k){
                    printf("%d %d %d\n",i,j,k);
                    count++;
                }
            }
        }
    }
    printf("count=%d\n",count);
    return 0;
}
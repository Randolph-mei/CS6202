#include<stdio.h>
int main(){
    //练习2：获取三个变量中的最大值
    int a;
    int b;
    int c;
    printf("please type the first number:");
    scanf("%d",&a);
    printf("please type the second number:");
    scanf("%d",&b);
    printf("please type the third number:");
    scanf("%d",&c);
    int m = a > b ? a : b;
    int n = c > m ? c : m;
    printf("the largest number is %d\n",n);
    return 0;
}
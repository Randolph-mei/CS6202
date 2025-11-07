#include<stdio.h>
int main(){
    // 关系表达式？表达式1：表达式2
    //练习1：获取两个变量中的较大值
    int a;
    int b;
    printf("please type the first number:");
    scanf("%d",&a);
    printf("please type the second number:");
    scanf("%d",&b);
    int c = a > b ? a : b;
    printf("the larger number is %d\n",c);//or printf("%d\n",a > b ? a : b);
    return 0;
}
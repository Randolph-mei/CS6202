#include<stdio.h>
int main(){
    int num1;
    int num2;
    printf("please print two numbers to sum them:\n");
    scanf("%d %d",&num1, &num2);//用&来取地址。然后此处%d与%d之间输入了一个空格，在录入时就要在两个数字之间加上空格
    printf("the sum of them is:%d\n",num1 + num2);
    return 0;
}
#include <stdio.h>
//键盘录入俩整数,表示一个范围,统计这个范围内有几个数可以被6和8整除
int main(){
    int num1;
    int num2;
    int count = 0;
    printf("please print two numbers:");
    scanf("%d %d",&num1,&num2);
    for(int i =num1;i<= num2;i++){
        if ((i % 6== 0) && (i % 8 ==0)){
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}
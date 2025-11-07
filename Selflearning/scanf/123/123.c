#include<stdio.h>
int main(){
    //键盘录入一个三位数，将其拆分为个十百位，将三个数打印在控制台
    int a;
    int b;
    printf("please print a number which is in (100,999)");
    scanf("%d\n",&a);
    if(a>999||a<100){
        return 0;
    }
    while(a>1){
        b=a%10;
        a = a/10;
    printf("%d\n",b);
    }
    
}
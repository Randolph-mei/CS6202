#include<stdio.h>
int main(){
    //键盘录入三个小数，分别代表长方形的长宽高，分别求：A,B,C三面的面积以及长方体的体积，结果保留两位小数
    float length;
    float width;
    float height;

    printf("please print the length width and height");
    scanf("%f %f %F", &length,&width,&height);

    float areaA = length * width;
    float areaB = length * height;
    float areaC = width * height;

    printf("areaA is: %.2f\n",areaA);//.2表示保留两位小数
    printf("areaB is: %.2f\n",areaB);
    printf("areaC is: %.2f\n",areaC);

    float bulk = length*width*height;
    printf("the bulk is: %.2f\n",bulk);
    return 0;

}
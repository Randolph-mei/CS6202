#include<stdio.h>
int main(){
    //找最大值
    int arr[] = {33,5,22,44,55};
    int max = arr[0];
    int len = sizeof(arr)/sizeof(int);
    for(int i =0;i< len;i++){
        if (arr[i] > max){
            max = arr[i];
        }
    }
    printf("the max element is %d",max);
    return 0;
}
#include<stdio.h>
//键盘录入五个数并存入数组,1遍历数组,2反转数组,3再次遍历
void printArr(int arr[],int len);
int main(){
    int arr[5] = {0};
    int len = sizeof(arr)/sizeof(int);
    //键盘录入
    for (int i = 0; i < len; i++){
        printf("please print the %d element\n", i+1);
        scanf("%d", &arr[i]);
    }
    printArr(arr, len);
    //reverse
    int i = 0;
    int j = len - 1;
    while(i < j){
        // need to use temp
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    printArr(arr,len);

    return 0;
}

void printArr(int arr[], int len){
    for(int i = 0; i < len; i++){
        printf("%d\n",arr[i]);
    }
}
#include<stdio.h>
int main(){
    for(int i = 1;i<=5;i++){
        if (i == 3){
            printf("this baozi taste not good!\n");
            continue;
        }
        printf("Eating the %d baozi\n",i);
    }
}
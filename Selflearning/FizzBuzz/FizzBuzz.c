#include<stdio.h>
int main(){
    //find number that can be divided by 5 and 3
    for(int i= 1;i <= 100;i++){
        if( i%3==0 &&i%5==0 ){
            printf("%d\n",i);
            //break;
        }
    }
}
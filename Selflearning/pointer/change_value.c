#include<stdio.h>
int main(){
    int i = 100;
    int* p_int;

    p_int = &i;
    
    *p_int = 200;
    printf("i = %d\n p_int = %p\n adress of i = %p\n value at i = %d\n",i, p_int, &i, *p_int);
    return 0;

}
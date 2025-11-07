#include <stdio.h>

int main(){
    const double pi = 3.14;
    const double* p_double = &pi;
   //但是我们无法改变一个const
    printf("p_double points to the value = %f\n",*p_double);
    double a = 3.1;
    double *const p = &a;
    *p = 2.22;//可以改变a的值
    printf("%f\n",a);
    //double b = 9.1
    //p = &b 这个是错的,因为p是const,不能重新指向b

    return 0;
}

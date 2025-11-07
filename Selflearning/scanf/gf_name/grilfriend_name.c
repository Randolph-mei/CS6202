#include <stdio.h>
int main(){
    /*
    char str[4] = "aaa";
    printf("%s\n",str);
    printf("%zu\n",sizeof("aaa"))
    printf("%zu\n",sizeof(str))
    */
    char str[100];//因为不知道女朋友的名字，所以就先用100

    printf("please print your girlfriend's name:\n");
    scanf("%s", str);

    printf("My girlfriend's name is: %s\n",str);//有可能发生变化的地方用占位符，也就是前面的%s来替代

    return 0;
}
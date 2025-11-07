#include <stdio.h>
#include <string.h>
int main(void){
    char s[] ="This is a string";
    s[2] = 'a';
    s[3] = 't';
    printf("%s\n",s);
    s[7] = '\0';
    printf("%s\n",s);

    return 0;
}

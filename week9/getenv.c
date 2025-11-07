#include <stdio.h>
#include <stdlib.h>
int main() {
    char *path = getenv("PATH");
    if (path) printf("PATH: %s\n", path);
    setenv("MYVAR", "C is awesome", 1);
    printf("MYVAR: %s\n", getenv("MYVAR"));
    return 0;
}

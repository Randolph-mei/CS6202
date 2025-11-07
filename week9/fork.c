#include <stdio.h>
#include <unistd.h>
int main() {
    pid_t pid = fork();
    if (pid == 0) {
        printf("Child: Hello from child!\n");
    } else {
        printf("Parent: Created child %d\n", pid);
    }
    return 0;
}

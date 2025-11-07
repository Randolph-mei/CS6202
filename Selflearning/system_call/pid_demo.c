#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>

int main(){
    pid_t pid = getpid();
    pid_t ppid = getppid();

    printf("PID: %d\n",pid);
    printf("PPID: %d\n", ppid);

    return 0;
    //compile:
    //gcc pid_demo.c -o pid_demo
    //./pid_demo
}
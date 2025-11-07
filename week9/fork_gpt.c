#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();                 // 创建子进程
    if (pid == 0) {                     // 子进程分支
        char *args[] = {"ls", "-l", NULL}; // 要执行的命令
        execvp("ls", args);             // 执行新程序 (成功不会返回)
        perror("execvp failed");        // execvp 出错时才会执行
        _exit(127);
    } else if (pid > 0) {               // 父进程分支
        int status;
        waitpid(pid, &status, 0);       // 等待子进程结束
        printf("Child exited with status %d\n", WEXITSTATUS(status));
    } else {
        perror("fork failed");          // 创建子进程失败
        return 1;
    }
    return 0;
}

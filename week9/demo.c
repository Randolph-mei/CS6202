#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
int main() {
    int fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    dup2(fd, STDOUT_FILENO);   // Redirect stdout
    printf("This goes to the file!\n");
    close(fd);
    return 0;
}

#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

// alters - vfork(), clone(), posix_spawn()
int main(void)
{
    pid_t original_pid = getpid();
    pid_t pid = fork();

    if (pid == -1)
    {
        perror("fork failed");
        _exit(1);
    }

    if (pid == 0)
    {
        printf("Hello from child process!");
    }
    else
    {
        printf("Hello from parent process!");
    }

    if (pid < 3)
    {
        fork();
    }

    printf("Hello, World!\n PID = {%d}\n", getpid());

    if (getpid() == original_pid)
    {
        printf("General count = %d\n", 1 << 3);
    }
    return 0;
};
#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main(void)
{
    pid_t original_pid = getpid();

    if (fork() < 3)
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
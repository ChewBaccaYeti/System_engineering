#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    printf("PID of sys_exec.c = %d\n", getpid());
    char *args[] = {"Hello", ",", "World", "!", NULL};
    execv("./sys_exec1.c", args);
    printf("Back to sys_exec.c");
    return 0;
};
#include <stdio.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    printf("We are in sys_exec1.c\n");
    printf("PID of sys_exec1.c = %d\n", getpid());
    return 0;
};
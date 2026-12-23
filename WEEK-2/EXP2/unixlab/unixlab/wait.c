#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main()
{
    int pid;

    pid = fork();

    if (pid == 0)
    {
        printf("Child process is running\n");
        printf("Child Process ID: %d\n", getpid());
        exit(0);
    }
    else
    {
        wait(NULL);
        printf("Parent process is running\n");
        printf("Child process completed\n");
    }

    return 0;
}

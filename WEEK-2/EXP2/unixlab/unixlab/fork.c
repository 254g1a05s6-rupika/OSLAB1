
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main()
{
    int pid;

    pid = fork();

    if (pid < 0)
    {
        printf("Fork failed\n");
        exit(1);
    }
    else if (pid == 0)
    {
        printf("Child Process\n");
        printf("Child Process ID: %d\n", getpid());

        printf("Executing ls command:\n");
        execlp("ls", "ls", "-l", NULL);

        printf("Exec failed\n");
        exit(1);
    }
    else
    {
        printf("Parent Process\n");
        printf("Parent Process ID: %d\n", getpid());

        wait(NULL);

        printf("Child process completed\n");
        exit(0);
    }

    return 0;
}

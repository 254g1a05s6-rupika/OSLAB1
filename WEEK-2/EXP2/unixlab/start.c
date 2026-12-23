
#include <stdio.h>
#include <sys/stat.h>

int main()
{
    struct stat s;

    if (stat("sample.txt", &s) == 0)
    {
        printf("File Information\n");
        printf("File Size: %ld bytes\n", (long)s.st_size);
        printf("File Permissions: %o\n", s.st_mode & 0777);
        printf("Inode Number: %ld\n", (long)s.st_ino);
    }
    else
    {
        printf("File not found\n");
    }

    return 0;
}

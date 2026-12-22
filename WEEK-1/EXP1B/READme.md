### EXPERIMENT 1(b): SIMULATE UNIX COMMANDS
### AIM
  To simulate UNIX commands like cp, ls, grep, touch and cat using C programming.

### 1. CP COMMAND
Source Code (cp.c)
#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    char ch, source[100], destination[100];

    printf("Enter source file name: ");
    scanf("%99s", source);

    printf("Enter destination file name: ");
    scanf("%99s", destination);

    fp1 = fopen(source, "r");

    if (fp1 == NULL)
    {
        printf("Source file not found");
        return 1;
    }

    fp2 = fopen(destination, "w");

    if (fp2 == NULL)
    {
        printf("Cannot create destination file");
        fclose(fp1);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp2);
    }

    printf("File copied successfully");

    fclose(fp1);
    fclose(fp2);

    return 0;
}
Execution
gcc cp.c -o cp
./cp
### Output
![cp program](images/cp1b.png)

### 2. LS COMMAND
Source Code (ls.c)
#include <stdio.h>
#include <dirent.h>

int main()
{
    DIR *dir;
    struct dirent *entry;

    dir = opendir(".");

    if (dir == NULL)
    {
        printf("Unable to open directory");
        return 1;
    }

    printf("Files in current directory:\n");

    while ((entry = readdir(dir)) != NULL)
    {
        printf("%s\n", entry->d_name);
    }

    closedir(dir);

    return 0;
}
Execution
gcc ls.c -o ls
./ls
### Output
![ls program command](ls1b.png)

### 3. GREP COMMAND
Source Code (grep.c)
#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char filename[100], word[100], line[500];

    printf("Enter file name: ");
    scanf("%99s", filename);

    printf("Enter word to search: ");
    scanf("%99s", word);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    printf("Matching lines:\n");

    while (fgets(line, sizeof(line), fp))
    {
        if (strstr(line, word) != NULL)
        {
            printf("%s", line);
        }
    }

    fclose(fp);
    return 0;
}
Execution
gcc grep.c -o grep
./grep
### Output
![grep program command](images/greap1b.png)
![grep program command](images/grep1b.png)

### 4. TOUCH COMMAND
Source Code (touch.c)
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "w");

    if (fp == NULL)
    {
        printf("File creation failed");
        return 1;
    }

    printf("File created successfully");

    fclose(fp);

    return 0;
}
Execution
gcc touch.c -o touch
./touch
### Output
![touch program command](images/touch1b.png)

### 5. CAT COMMAND
Source Code (cat.c)
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    char ch;

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    printf("File contents:\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
Execution
gcc cat.c -o cat
./cat
 ### Output
![cat program command](<cat1b (2).png>)
### RESULT
Thus, the UNIX commands cp, ls, grep, touch and cat were successfully simulated using C programming.
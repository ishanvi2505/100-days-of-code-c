#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    fp = fopen("info.txt", "a");

    if(fp == NULL)
    {
        printf("File not found.");
        return 0;
    }

    getchar();

    printf("Enter text: ");
    fgets(str, sizeof(str), stdin);

    fprintf(fp, "%s", str);

    fclose(fp);

    printf("Text appended successfully.");

    return 0;
}

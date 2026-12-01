#include <stdio.h>

int main()
{
    FILE *source, *dest;
    char sfile[50], dfile[50];
    char ch;

    printf("Enter source file: ");
    scanf("%s", sfile);

    printf("Enter destination file: ");
    scanf("%s", dfile);

    source = fopen(sfile, "r");

    if(source == NULL)
    {
        printf("Source file not found.");
        return 0;
    }

    dest = fopen(dfile, "w");

    while((ch = fgetc(source)) != EOF)
    {
        fputc(ch, dest);
    }

    fclose(source);
    fclose(dest);

    printf("File copied successfully.");

    return 0;
}

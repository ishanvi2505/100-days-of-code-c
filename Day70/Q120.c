#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    int i = 0;

    while(str[i] != '\0')
    {
        if(i == 0 || str[i - 1] == ' ')
            str[i] = toupper(str[i]);

        i++;
    }

    printf("%s", str);

    return 0;
}

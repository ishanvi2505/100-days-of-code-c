#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, j, k, max = 0;

    printf("Enter string: ");
    scanf("%s", str);

    int n = strlen(str);

    for(i = 0; i < n; i++)
    {
        int visited[256] = {0};

        for(j = i; j < n; j++)
        {
            if(visited[str[j]])
                break;

            visited[str[j]] = 1;

            if(j - i + 1 > max)
                max = j - i + 1;
        }
    }

    printf("%d", max);

    return 0;
}

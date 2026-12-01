#include <stdio.h>

int main()
{
    int m, n, i = 0, j = 0;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    int a[m];

    printf("Enter elements:\n");
    for(int k = 0; k < m; k++)
        scanf("%d", &a[k]);

    printf("Enter size of second array: ");
    scanf("%d", &n);

    int b[n];

    printf("Enter elements:\n");
    for(int k = 0; k < n; k++)
        scanf("%d", &b[k]);

    while(i < m && j < n)
    {
        if(a[i] < b[j])
            printf("%d ", a[i++]);
        else
            printf("%d ", b[j++]);
    }

    while(i < m)
        printf("%d ", a[i++]);

    while(j < n)
        printf("%d ", b[j++]);

    return 0;
}

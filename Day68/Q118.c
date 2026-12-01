#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int total = n * (n + 1) / 2;
    int sum = 0;

    for(i = 0; i < n; i++)
        sum += arr[i];

    printf("%d", total - sum);

    return 0;
}

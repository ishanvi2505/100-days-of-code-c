#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n; i++)
    {
        int product = 1;

        for(j = 0; j < n; j++)
        {
            if(i != j)
                product *= arr[j];
        }

        printf("%d ", product);
    }

    return 0;
}

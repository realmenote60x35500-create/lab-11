#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Daily transaction:");
    scanf("%d", &n);

    int *ptr = (int *)malloc(n * sizeof(int));
    int *p = ptr;
    printf("enter transaction\n");
    for (int i = 0; i < n - 1; i++)
    {
        scanf("%d ", &ptr[i]);
    }
    int sum = 0;
    int found = 0;

    for (int j = 0; j < n; j++)
    {
        sum = sum + p[j];
        if (sum == 0)
        {
            printf("Wash trade detected form indices (0 to %d)", j);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("no wash detected");
    }

    return 0;
}
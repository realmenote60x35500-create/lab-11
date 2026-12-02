
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter number of codes: ");
    scanf("%d", &n);

    int *ptr = malloc(n * sizeof(int));

    if (ptr == NULL)
    {
        return 1;
    }

    printf("Enter values:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    int n1 = 0;

    // Move all non-200 codes to the front
    for (int i = 0; i < n; i++)
    {
        if (ptr[i] != 200)
        {
            ptr[n1] = ptr[i];
            n1++;
        }
    }

    // Shrink memory to the number of error codes
    if (n1 > 0)
    {
        int *temp = realloc(ptr, n1 * sizeof(int)); 

        if (temp == NULL)
        {
            free(ptr);
            return 1;
        }

        ptr = temp;
    }
    else
    {
        free(ptr);
        ptr = NULL;
    }

    printf("\nCompacted Errors (%d): ", n1);

    for (int i = 0; i < n1; i++)
    {
        printf("%d ", ptr[i]);
    }

    printf("\n");

    free(ptr);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("enter numbers:");
    scanf("%d", &n);

    int *ptr = (int *)calloc(n, 4);
    int *p = ptr;
    printf("enter values:");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    int found = 0;
    for (int i = 0; i < n - 1 && found == 0; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (ptr[i] == ptr[j])
            {
                printf("duplicate found\n");
                found = 1;
                break;
            }
        }
    }
    if (found == 0)
    {
        printf(" No duplicate found\n");
    }
        
    return 0;
}
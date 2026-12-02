#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("enter number of products:");
    scanf("%d", &n);

    float *ptr = (float *)malloc(n * 4);
    if (ptr == NULL)
    {
        return 1;
    }
    float *p = ptr;

    printf("enter item price\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%f", (ptr + i));
        if (*(ptr + i) > 5000)
        {
            *(ptr + i) = *(ptr + i) - (*(ptr + i) * 0.2);
        }
        else
        {
            *(ptr + i) = *(ptr + i) - (*(ptr + i) * 0.1);
        }
    }
    printf("updated array is:");
    for (int i = 0; i < n; i++)
    {
        printf("%.2f ", *(ptr + i));
    }
    free(ptr);
    return 0;
}
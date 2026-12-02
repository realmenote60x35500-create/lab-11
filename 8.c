#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main()
{
    int n;
    printf("enter number of characters:");
    scanf("%d", &n);
    getchar();

    char *ptr = (char *)malloc(n * sizeof(char));
    if (ptr == NULL)
    {
        return 1;
    }
    printf("enter string\n");
    fgets(ptr, n, stdin);

    int length = strlen(ptr);

    char *p = ptr;
    int j = 0;
    char *ptr1 = (char *)malloc((length + 1) * sizeof(char));
    char *q = ptr1;
    for (int i = 0; i < length; i++)
    {
        if (ptr[i] == '!' || ptr[i] == '?' || ptr[i] == '.')
        {
            continue;
            // do nothing skip this character
        }

        ptr1[j] = ptr[i];
        if (ptr[i] >= 'A' && ptr[i] < +'Z')
        {
            ptr1[j] = tolower(ptr[i]);
        }
        if (ptr[i] == ' ')
        {
            ptr1[j] = '-';
        }
        j++;
    }
    ptr[j] = '\0';

    printf("Updated string: %s\n", q);
    // for (int i = 0; i < length; i++)
    // {
    // }
    free(ptr);
    free(ptr1);
    return 0;
}

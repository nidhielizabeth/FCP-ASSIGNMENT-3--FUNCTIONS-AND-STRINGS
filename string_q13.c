
#include <stdio.h>

int main()
{
    char a[100], temp;
    int i, j, len = 0;

    printf("Enter a string: ");
    fgets(a, 100, stdin);

    while (a[len] != '\0' && a[len] != '\n')
        len++;

    for (i = 0; i < len-1; i++)
    {
        for (j = 0; j < len-i-1; j++)
        {
            if (a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    a[len] = '\0';

    printf("Sorted string = %s", a);

    return 0;
}

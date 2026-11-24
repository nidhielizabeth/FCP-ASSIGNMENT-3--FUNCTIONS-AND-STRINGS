
#include <stdio.h>

int main()
{
    char a[100];
    int i, len = 0, flag = 1;

    printf("Enter a string: ");
    fgets(a, 100, stdin);

    while (a[len] != '\0' && a[len] != '\n')
        len++;

    for (i = 0; i < len/2; i++)
    {
        if (a[i] != a[len-1-i])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}

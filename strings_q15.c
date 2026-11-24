
#include <stdio.h>

int main()
{
    char a[100], old, new;
    int i;

    printf("Enter a string: ");
    fgets(a, 100, stdin);

    printf("Enter character to replace: ");
    scanf(" %c", &old);

    printf("Enter new character: ");
    scanf(" %c", &new);

    for (i = 0; a[i] != '\0'; i++)
    {
        if (a[i] == old)
            a[i] = new;
    }

    printf("New string = %s", a);

    return 0;
}

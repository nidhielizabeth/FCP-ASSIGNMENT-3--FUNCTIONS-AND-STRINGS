
#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100], c[100];

    printf("Enter first string: ");
    fgets(a, 100, stdin);

    printf("Enter second string: ");
    fgets(b, 100, stdin);

    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';

    printf("Length = %d\n", (int)strlen(a));

    strcpy(c, a);
    printf("Copied string = %s\n", c);

    strcat(a, b);
    printf("Joined string = %s\n", a);

    if (strcmp(c, b) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    strcpy(a, c);
    strrev(a);

    printf("Reverse string = %s\n", a);

    return 0;
}

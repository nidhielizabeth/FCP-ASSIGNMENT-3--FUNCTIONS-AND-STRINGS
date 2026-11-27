#include <stdio.h>

void length()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while(str[i] != '\0')
    {
        i++;
    }

    printf("Length of string = %d", i);
}

int main()
{
    length();
    return 0;
}

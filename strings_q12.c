
#include <stdio.h>

int main()
{
    char a[200];
    int i, ch = 0, word = 0;

    printf("Enter a sentence: ");
    fgets(a, 200, stdin);

    for (i = 0; a[i] != '\0' && a[i] != '\n'; i++)
    {
        ch++;

        if (a[i] != ' ' && (i == 0 || a[i-1] == ' '))
        {
            word++;
        }
    }

    printf("Total characters = %d\n", ch);
    printf("Total words = %d", word);

    return 0;
}

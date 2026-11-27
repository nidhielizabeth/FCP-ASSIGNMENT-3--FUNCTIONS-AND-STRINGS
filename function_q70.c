#include <stdio.h>

void check()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);

    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
       ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        printf("It is a Vowel");
    else
        printf("It is not a Vowel");
}

int main()
{
    check();
    return 0;
}

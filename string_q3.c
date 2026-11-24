#include <stdio.h>
int main()
{
char a[200],b[100];
int i = 0;
int j = 0;
printf("Enter first string: ");
fgets(a,200,stdin);
printf("Enter second string: ");
fgets(b,100,stdin);
while(a[i] != '\0' && a[i] != '\n')
i++;
while(a[i] = b[j])
{
i++;
j++;
}
a[i] = '\0';
printf("Concatenated strings: %s",a);
return 0;
}

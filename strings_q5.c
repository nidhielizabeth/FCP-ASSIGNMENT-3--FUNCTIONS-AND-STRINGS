#include <stdio.h>
int main()
{
char a[100],b[100];
int i = 0;
printf("Enter the first string:");
fgets(a, 100, stdin);
printf("Enter the second string:");
fgets(b, 100, stdin);
while(a[i] == b[i] && a[i] != '\0')
{
   i++;
}

if(a[i] == b[i])
{
printf("strings are equal");
}
else
printf("strings are not equal");
return 0;
}

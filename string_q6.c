#include <stdio.h>
int main()
{
char a[100], temp;
int i, len = 0;
printf("Enter the string:");
scanf("%s", &a);
while(a[len] != '\0')
len++;
for(i = 0; i < len/2; i++)
{
temp = a[i];
a[i] = a[len - 1 - i];
a[len - 1 - i] = temp;
}
printf("Reversed string = %s", a);
return 0;
}

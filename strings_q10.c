#include <stdio.h>
int main()
{
char a[100];
int i = 0;
printf("Enter a string in lowercase letters:");
scanf("%s", a);
for(i = 0; a[i] != '\0'; i++)
{
if(a[i] >= 'a' && a[i] <= 'z')
 {
 a[i] = a[i] - 32;
 }
}
printf("The string in uppercase letters = %s",a);
return 0;


}

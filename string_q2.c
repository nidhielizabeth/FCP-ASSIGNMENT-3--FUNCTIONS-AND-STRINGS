#include <stdio.h>
int main()
{
char a[100],b[100];
int i = 0;
printf("Enter a string:");
fgets(a,100,stdin);
while(a[i] != '\0' && a[i] != '\n')
{
b[i] = a[i];
i++;
}
b[i] = '\0';
printf("Copied string: %s",b);
return 0;


}

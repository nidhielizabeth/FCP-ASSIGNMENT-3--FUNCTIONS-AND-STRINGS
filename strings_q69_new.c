#include <stdio.h>

struct book
{
    int id;
    char name[20];
    float price;
};

int main()
{
    struct book b;
    struct book *p;

    p = &b;

    printf("Enter book id: ");
    scanf("%d", &p->id);

    printf("Enter book name: ");
    scanf("%s", p->name);

    printf("Enter book price: ");
    scanf("%f", &p->price);

    printf("\nBook Details\n");
    printf("ID = %d\n", p->id);
    printf("Name = %s\n", p->name);
    printf("Price = %.2f\n", p->price);

    return 0;
}

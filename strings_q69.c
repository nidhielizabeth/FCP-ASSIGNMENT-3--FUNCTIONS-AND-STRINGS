#include <stdio.h>

struct book
{
    int id;
    char name[50];
    float price;
};

void read(struct book *p)
{
    printf("Enter book id: ");
    scanf("%d", &p->id);

    printf("Enter book name: ");
    scanf("%s", p->name);

    printf("Enter book price: ");
    scanf("%f", &p->price);
}

void display(struct book *p)
{
    printf("\nBook Information\n");
    printf("Book ID: %d\n", p->id);
    printf("Book Name: %s\n", p->name);
    printf("Book Price: %.2f\n", p->price);
}

int main()
{
    struct book b;
    struct book *ptr;

    ptr = &b;

    read(ptr);
    display(ptr);

    return 0;
}

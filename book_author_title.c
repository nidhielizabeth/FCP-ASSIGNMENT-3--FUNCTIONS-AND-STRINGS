#include <stdio.h>
struct Book {
    char title[50];
    char author[50];
    float price;
};
void displayBook(struct Book b) {
    printf("\n--- Book Information ---\n");
    printf("Title: %s", b.title);
    printf("Author: %s", b.author);
    printf("Price: $%.2f\n", b.price);
}

int main() {
    struct Book myBook;
    printf("Enter book title: ");
    fgets(myBook.title, sizeof(myBook.title), stdin);

    printf("Enter author name: ");
    fgets(myBook.author, sizeof(myBook.author), stdin);

    printf("Enter price: ");
    scanf("%f", &myBook.price);
    displayBook(myBook);

    return 0;
}

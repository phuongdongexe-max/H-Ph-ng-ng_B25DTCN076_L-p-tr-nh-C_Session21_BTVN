#include <stdio.h>
#include <string.h>

struct Book {
    char title[100];
    char author[50];
    float price;
};

int main() {
    struct Book books[3];
    int i;
    for(i = 0; i < 3; i++) {
        printf("\nNhap sach thu %d:\n", i + 1);
        printf("Ten sach: ");
        fgets(books[i].title, 100, stdin);
        books[i].title[strcspn(books[i].title, "\n")] = 0;
        printf("Tac gia: ");
        fgets(books[i].author, 50, stdin);
        books[i].author[strcspn(books[i].author, "\n")] = 0;
        printf("Gia: ");
        scanf("%f", &books[i].price);
        getchar();
    }
    printf("\n--- Danh Sach Sach ---");
    for(i = 0; i < 3; i++) {
        printf("\n\nSach thu %d:", i + 1);
        printf("\nTen sach: %s", books[i].title);
        printf("\nTac gia: %s", books[i].author);
        printf("\nGia tien: %.2f", books[i].price);
    }
    return 0;
}

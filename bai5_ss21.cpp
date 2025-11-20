#include <stdio.h>
#include <string.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float totalCost = 0;
    int i;
    for(i = 0; i < 5; i++) {
        printf("\nSan pham thu %d:\nTen: ", i + 1);
        fgets(products[i].name, 50, stdin);
        products[i].name[strcspn(products[i].name, "\n")] = 0;
        printf("Gia: ");
        scanf("%f", &products[i].price);
        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();
        totalCost += products[i].price * products[i].quantity;
    }
    printf("\n--- Ket Qua ---\nTong gia tri kho hang: %.2f", totalCost);
    return 0;
}

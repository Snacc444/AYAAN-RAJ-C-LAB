#include <stdio.h>

struct Product {
    int code;
    char name[50];
    int quantity;
    float price;
};

int main() {
    struct Product products[3];

    struct Product *p[3];

    for (int i = 0; i < 3; i++)
        p[i] = &products[i];

    for (int i = 0; i < 3; i++) {

        printf("\nProduct %d\n", i + 1);

        printf("Code: ");
        scanf("%d", &p[i]->code);

        printf("Name: ");
        scanf(" %[^\n]", p[i]->name);

        printf("Quantity: ");
        scanf("%d", &p[i]->quantity);

        printf("Price: ");
        scanf("%f", &p[i]->price);
    }

    printf("\n--- Products ---\n");

    for (int i = 0; i < 3; i++) {
        printf("\nCode: %d", p[i]->code);
        printf("\nName: %s", p[i]->name);
        printf("\nQuantity: %d", p[i]->quantity);
        printf("\nPrice: %.2f\n", p[i]->price);
    }

    return 0;
}
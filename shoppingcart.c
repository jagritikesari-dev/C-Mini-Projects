#include <stdio.h>

int main() {
    char item[20] = "";
    float price = 0.0f;
    int quantity = 0;
    float total = 0.0f;
    char currency = '$';
    float sum = 0.0f;
    int n = 0;
    int articles = 0;

    printf("Enter the no. of different items in your cart: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
    printf("Enter the name of the item: ");
    scanf("%s", &item);
    printf("Enter the price of each item: ");
    scanf("%f", &price);
    printf("Enter the no. of items: ");
    scanf("%d", &quantity);
    total = price * quantity;
    printf("Total: %c%.2f\n", currency, total);
    articles += quantity;
    sum += total;
    }
    printf("You've bought %d articles.", articles);
    printf("Your total amount to pay is: %.2f", sum);
    return 0;
}
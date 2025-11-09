#include <stdio.h>

float calculateTotal(float amount, float weight) {
    float shipping;

    if (amount > 100) {
        shipping = 0;
    } 
    else {
        if (weight < 2) shipping = 10;
        else if (weight <= 5) shipping = 15;
        else shipping = 20;
    }

    return amount + shipping;
}

int main() {
    float amount, weight;
    printf("Enter order amount: ");
    scanf("%f", &amount);
    printf("Enter package weight (kg): ");
    scanf("%f", &weight);

    float total = calculateTotal(amount, weight);
    printf("Total Cost: %.2f\n", total);

    return 0;
}

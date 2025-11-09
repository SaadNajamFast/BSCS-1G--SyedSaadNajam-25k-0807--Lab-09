#include <stdio.h>

float calculateTax(float income, float *netIncome) {
    float tax = 0;

    if (income > 50000) {
        tax = (income - 50000) * 0.20 + 3000;
    }
    else if (income > 20000) {
        tax = (income - 20000) * 0.10;
    }

    *netIncome = income - tax;
    return tax;
}

int main() {
    float income, net, tax;

    printf("Enter gross income: ");
    scanf("%f", &income);

    tax = calculateTax(income, &net);

    printf("Tax Amount: %.2f\n", tax);
    printf("Net Income: %.2f\n", net);

    return 0;
}

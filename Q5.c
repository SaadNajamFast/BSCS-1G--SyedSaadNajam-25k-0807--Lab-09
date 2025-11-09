    #include <stdio.h>

float calculateBill(float foodCost, int people) {
    float tax = foodCost * 0.08;
    float tip = (foodCost > 50) ? foodCost * 0.15 : foodCost * 0.10;
    float service = (people > 6) ? foodCost * 0.05 : 0;

    return foodCost + tax + tip + service;
}

int main() {
    float cost;
    int persons;

    printf("Enter food cost: ");
    scanf("%f", &cost);
    printf("Enter number of people: ");
    scanf("%d", &persons);

    float total = calculateBill(cost, persons);
    printf("Total Bill: %.2f\n", total);

    return 0;
}

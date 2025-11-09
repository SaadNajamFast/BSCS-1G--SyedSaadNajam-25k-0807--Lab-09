#include <stdio.h>

float calculateRental(int days, float km) {
    float base = days * 40;
    float allowedKm = days * 100;
    float extra = 0;

    if (km > allowedKm) 
        extra = (km - allowedKm) * 0.25;

    float total = base + extra;

    if (days >= 7)
        total *= 0.90;

    return total;
}

int main() {
    int days;
    float km;

    printf("Enter rental days: ");
    scanf("%d", &days);
    printf("Enter total kilometers driven: ");
    scanf("%f", &km);

    float cost = calculateRental(days, km);
    printf("Final Rental Cost: %.2f\n", cost);

    return 0;
}

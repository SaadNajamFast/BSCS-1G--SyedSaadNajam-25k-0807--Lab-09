#include <stdio.h>

void processTransaction(float *limit, float amount) {
    if (amount <= *limit) {
        *limit -= amount;
        printf("APPROVED\n");
    } else {
        printf("DECLINED\n");
    }
}

int main() {
    float remainingLimit = 5000;
    float transactionAmount;

    printf("Enter transaction amount: ");
    scanf("%f", &transactionAmount);

    processTransaction(&remainingLimit, transactionAmount);

    printf("Remaining Limit: %.2f\n", remainingLimit);

    return 0;
}

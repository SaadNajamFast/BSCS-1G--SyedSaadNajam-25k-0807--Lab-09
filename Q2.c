#include <stdio.h>

float checkResult(float s1, float s2, float s3) {
    float avg = (s1 + s2 + s3) / 3;

    if (avg >= 50 && s1 >= 40 && s2 >= 40 && s3 >= 40) {
        printf("PASS\n");
    } else {
        printf("FAIL\n");
        if (avg < 50) printf("Reason: Average below 50\n");
        if (s1 < 40) printf("Reason: Subject 1 below 40\n");
        if (s2 < 40) printf("Reason: Subject 2 below 40\n");
        if (s3 < 40) printf("Reason: Subject 3 below 40\n");
    }

    return avg;
}

int main() {
    float a, b, c;
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &a, &b, &c);

    float average = checkResult(a, b, c);
    printf("Average = %.2f\n", average);

    return 0;
}

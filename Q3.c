#include <stdio.h>

int checkTemperature(float temp) {
    if (temp > 35) {
        printf("HEAT ALERT\n");
        return 1;
    } 
    else if (temp < 10) {
        printf("COLD ALERT\n");
        return 2;
    } 
    else if (temp >= 15 && temp <= 25) {
        printf("COMFORT ZONE\n");
        return 3;
    } 
    else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}

int main() {
    float t;
    printf("Enter temperature: ");
    scanf("%f", &t);

    int code = checkTemperature(t);
    printf("Alert Code: %d\n", code);

    return 0;
}

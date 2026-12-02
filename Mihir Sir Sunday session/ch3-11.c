#include <stdio.h>

int main() {
    double distance, fuel, mileage;

    printf("Enter distance travelled (km): ");
    scanf("%lf", &distance);

    printf("Enter fuel consumed (litres): ");
    scanf("%lf", &fuel);

    if (fuel <= 0) {
        printf("Fuel consumption must be greater than 0.\n");
        return 1;
    }

    mileage = distance / fuel;

    printf("Mileage is %.2f KM/L\n", mileage);

    return 0;
}
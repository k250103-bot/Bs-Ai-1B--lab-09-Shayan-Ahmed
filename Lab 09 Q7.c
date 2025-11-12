#include <stdio.h>

double calculate_rental(int days, double km) {
    double base_cost = days * 40;
    double allowed_km = days * 100;
    double extra_km = 0;
    double total_cost;

    if (km > allowed_km) {
        extra_km = km - allowed_km;
    }

    total_cost = base_cost + extra_km * 0.25;

    if (days >= 7) {
        total_cost *= 0.90; // 10% discount
    }

    return total_cost;
}

int main() {
    int days;
    double km, final_cost;

    printf("Enter number of rental days: ");
    scanf("%d", &days);

    printf("Enter kilometers driven: ");
    scanf("%lf", &km);

    final_cost = calculate_rental(days, km);

    printf("Final rental cost: $%.2f\n", final_cost);

    return 0;
}

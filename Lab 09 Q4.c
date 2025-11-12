#include <stdio.h>

float calculate_total(float order_amount, float weight) {
    float shipping = 0.0;

    if (order_amount > 100) {
        shipping = 0; 
    } else {
        
        if (weight < 2) {
            shipping = 10;
        } else if (weight <= 5) {
            shipping = 15;
        } else {
            shipping = 20;
        }
    }

    return order_amount + shipping; 
}

int main() {
    float order_amount, weight, total;

    printf("Enter order amount ($): ");
    scanf("%f", &order_amount);
    printf("Enter package weight (kg): ");
    scanf("%f", &weight);

    total = calculate_total(order_amount, weight);

    printf("Total cost including shipping: $%.2f\n", total);

    return 0;
}

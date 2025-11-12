#include <stdio.h>

void calculate_tax(double gross_income, double *tax, double *net_income) {
    if (gross_income <= 20000) {
        *tax = 0;
    } else if (gross_income <= 50000) {
        *tax = (gross_income - 20000) * 0.10;
    } else {
        *tax = (gross_income - 50000) * 0.20 + (50000 - 20000) * 0.10;
    }

    *net_income = gross_income - *tax;
}

int main() {
    double gross, tax, net;

    printf("Enter gross income: ");
    scanf("%lf", &gross);

    calculate_tax(gross, &tax, &net);

    printf("Tax amount: $%.2f\n", tax);
    printf("Net income: $%.2f\n", net);

    return 0;
}

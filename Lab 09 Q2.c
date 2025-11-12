#include <stdio.h>

double avg(float math, float phy, float chem) {
    float sum, average;
    sum = math + phy + chem;
    average = sum / 3;
    return average;
}

int main() {
    int input = 0;
    float math, chem, phy, average;

    while (1) {
        printf("Enter 1 to calculate average or -1 to exit: ");
        scanf("%d", &input);

        if (input == -1)
            break; 

        printf("Enter maths marks: ");
        scanf("%f", &math);
        printf("Enter chemistry marks: ");
        scanf("%f", &chem);
        printf("Enter physics marks: ");
        scanf("%f", &phy);

        average = avg(math, phy, chem); 

        if (average >= 50)
            printf("Average = %.2f\nPASS\n", average);
        else
            printf("Average = %.2f\nFAIL\n", average);
    }

    return 0;
}

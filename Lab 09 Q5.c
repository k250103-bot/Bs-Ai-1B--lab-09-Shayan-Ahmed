#include <stdio.h>
double total_bill(double food_cost, int num_people){
    double tax=0, tip=0, service_charges=0;

    tax=food_cost*0.08;
    if (food_cost>50){
        tip = food_cost*0.15;
    }
    else{
        tip=food_cost*0.10;
    }
    if (num_people>6){
        service_charges=0.05*food_cost;
    }
    return food_cost + tax + tip + service_charges;

}
int main(){
    double food_cost,total;
    int num_people;
    printf("Enter number of people: ");
    scanf("%d", &num_people);
    printf("Enter food cost: ");
    scanf("%lf", &food_cost);
    total=total_bill(food_cost,num_people);
    printf("That will be %.2f", total);

    return 0;


}
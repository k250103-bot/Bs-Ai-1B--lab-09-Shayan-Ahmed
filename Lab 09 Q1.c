#include <stdio.h>
#include<string.h>
float func(float remaining_limit, float transaction_amount){
    if (transaction_amount <= remaining_limit){
        remaining_limit-=transaction_amount;
        printf("APPROVED\n");
        return remaining_limit;
    } 
    else{
        printf("DECLINED\n");
        return remaining_limit;
    }
}
int main(){
    float limit,transaction,remaining;
    printf("Enter your limit remaining: ");
    scanf("%f", &limit);
    printf("Enter transaction amount: ");
    scanf("%f", &transaction);
    remaining=func(limit,transaction);
    printf("Remaining limit:%.2f", remaining);

    return 0;
}
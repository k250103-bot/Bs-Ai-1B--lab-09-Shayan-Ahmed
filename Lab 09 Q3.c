#include <stdio.h>
void temp(float input){
    if (input>35){
        printf("HEAT ALERT");
    }
    else if(input>=15 && input<=25){
        printf("COMFORT ZONE");
    }
    else if(input<10){
        printf("COOL ZONE");
    }
    else{
        printf("NORMAL ZONE");
    }
}
int main(){
    float input;
    printf("Enter the temperature in celsius: ");
    scanf("%f", &input);
    temp(input);

    return 0;
}
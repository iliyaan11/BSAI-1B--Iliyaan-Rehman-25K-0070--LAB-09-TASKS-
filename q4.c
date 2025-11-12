#include <stdio.h>

void calculateShipping(){
    float amount, weight, total;
    printf("Enter order amount: ");
    scanf("%f",&amount);
    printf("Enter package weight (kg): ");
    scanf("%f",&weight);

    if(amount>100)
        total = amount; // Free shipping
    else if(weight<2)
        total = amount + 10;
    else if(weight<=5)
        total = amount + 15;
    else
        total = amount + 20;

    printf("Total cost including shipping: $%.2f\n", total);
}

int main(){
    calculateShipping();
    return 0;
}


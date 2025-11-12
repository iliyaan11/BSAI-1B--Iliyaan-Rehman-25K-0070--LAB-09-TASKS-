#include <stdio.h>

void calculateBill(){
    float foodCost, tax, tip, serviceCharge = 0, total;
    int people;
    printf("Enter food cost: ");
    scanf("%f",&foodCost);
    printf("Enter number of people: ");
    scanf("%d",&people);

    tax = 0.08 * foodCost;
    if(foodCost > 50)
        tip = 0.15 * foodCost;
    else
        tip = 0.10 * foodCost;

    if(people > 6)
        serviceCharge = 0.05 * foodCost;

    total = foodCost + tax + tip + serviceCharge;
    printf("Total bill including all charges: $%.2f\n", total);
}

int main(){
    calculateBill();
    return 0;
}


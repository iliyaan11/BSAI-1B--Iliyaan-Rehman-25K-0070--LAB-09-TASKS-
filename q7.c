#include <stdio.h>

void calculateRentalCost(){
    int days;
    float km, baseCost, extraKm = 0, total;
    printf("Enter number of rental days: ");
    scanf("%d",&days);
    printf("Enter total kilometers driven: ");
    scanf("%f",&km);

    baseCost = days * 40;
    if(km > days * 100)
        extraKm = (km - days * 100) * 0.25;

    total = baseCost + extraKm;
    if(days >= 7)
        total = total * 0.9; // Apply 10% discount

    printf("Final rental cost: $%.2f\n", total);
}

int main(){
    calculateRentalCost();
    return 0;
}


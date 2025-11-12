#include <stdio.h>

void calculateTax(){
    float income, tax = 0, net;
    printf("Enter gross income: ");
    scanf("%f",&income);

    if(income <= 20000)
        tax = 0;
    else if(income <= 50000)
        tax = (income - 20000) * 0.10;
    else
        tax = (30000 * 0.10) + ((income - 50000) * 0.20);

    net = income - tax;
    printf("Tax amount: $%.2f\n", tax);
    printf("Net income after tax: $%.2f\n", net);
}

int main(){
    calculateTax();
    return 0;
}


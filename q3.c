#include <stdio.h>

void analyzeTemp(float t){
    if(t>35)
        printf("HEAT ALERT\n");
    else if(t<10)
        printf("COLD ALERT\n");
    else if(t>=15 && t<=25)
        printf("COMFORT ZONE\n");
    else
        printf("NORMAL CONDITIONS\n");
}

int main(){
    float temp;
    printf("Enter current temperature (in Celsius): ");
    scanf("%f",&temp);
    analyzeTemp(temp);
    return 0;
}


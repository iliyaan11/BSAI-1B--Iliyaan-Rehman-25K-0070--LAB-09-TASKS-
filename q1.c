#include <stdio.h>
void limit(){
	float amount=0,remain=0;
	printf("Enter current remaining limit: ");
	scanf("%f",&remain);
	if(remain<=5000&&remain>=0){
	    printf("Enter amount of transaction: ");
	    scanf("%f",&amount);
	    if(amount>remain){
		    printf("Transaction Failed\nReason: Limit Exceeded\nCurrent Remaining Limit: %f",remain);
	    }
	    else{
	     	printf("Transaction Succeed\nCurrent Remaining Limit: %f",remain-amount);
	   }
    }
    else if(remain<0||remain>5000){
    	printf("Enter Valid Remaining Limit(0-5000)");
	}
}
int main(){
	limit();
}

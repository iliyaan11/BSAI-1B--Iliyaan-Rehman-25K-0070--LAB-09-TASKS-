#include <stdio.h>
void mark(){
	float m[3]={0},avg=0,f=0,sum=0;
	int i;
	for(i=0;i<3;i++){
		printf("Enter marks for subject %d: ",i+1);
		scanf("%f",&m[i]);
		if(m[i]<0||m[i]>100){
			m[i]=0;
			printf("Setted to 0(cant be negative or greater then 100)\n");
		}
		sum+=m[i];
		if(m[i]<40){
			f++;
		}
	}
	if(sum/3<40||f>0){
		printf("Fail");
	}
	else{
		printf("Pass");
	}
}
int main(){
	mark();
}

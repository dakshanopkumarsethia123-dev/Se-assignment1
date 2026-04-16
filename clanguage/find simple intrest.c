#include<stdio.h>
int main(){
	//declare variables to store principal,rate,time,and simple interest
	float principal,rate,time,simple_Interest;
	//prompt the user to enter the required values
	printf("Enter The principal amount:");
	scanf("%f", &principal);
	printf("Enter rate of interest:");
	scanf("%f",&rate);
	printf("Enter time inyears:");
	scanf("%f",&time);
	//Calculate the simple interest using the formula
	simple_Interest =(principal *rate* time)/100;
	//Display the calculated simple interest
	printf("The simple interest is: %.2f\n",simple_Interest);
}

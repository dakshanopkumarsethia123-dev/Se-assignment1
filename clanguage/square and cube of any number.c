#include<stdio.h>
int main(){
	int n, square , cube;
	//prompt the user to enter a number 
	printf("Enter a number: ");
	//Read the input from the user 
	scanf ("%d",&n);
	//Calculate the square and cub
	square=n*n;
	cube=n*n*n;
	//print the results
	printf("Square of the number %d is: %d\n",n,square);
	printf("Cube of the number %d is: %d\n",n,cube);
}

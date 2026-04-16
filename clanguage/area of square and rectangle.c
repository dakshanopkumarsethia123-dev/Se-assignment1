#include<stdio.h>
//to find area of squar and rectangle
/*
   input:sides
   output:area of square
*/
/*
   input:length and breath
   output:area of rectangle
*/
main(){
    int s,L,B;
    int area_square, area_rectangle;
    printf("\n Enter the value of sides");
    scanf("%d",&s);
    printf("\n Enter the value of length and breath");
    scanf("%d %d",&L,&B);
    //area of square=s*s;
    //area of rectangle=L*B;
    printf("\n area of square: %d", area_square);
  	printf("\n area of rectangle: &d", area_rectangle); 
}

#include<stdio.h>
//add sub div mul
main(){
	int a,b,add,sub,mul;
	float div;
	printf("\n Enter the value of a and b");
	scanf("%d %d",&a,&b);
	add=a+b;
	printf("\n addition=%d",add);
	sub=a-b;
	printf("\n subtraction=%d",sub);
    mul=a*b;
    printf("\n multiplication=%d",mul);
    div=a/b;
    printf("\n division=%f",div);
}

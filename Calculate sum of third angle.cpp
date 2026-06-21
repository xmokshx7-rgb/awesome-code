//Calculate SQ. ROOT
#include<stdio.h>
int main(){
	int a,b,c;
	printf("Enter first angle: ");
	scanf("%d", &a);
	printf("Enter Second angle: ");
	scanf("%d", &b);
	c= 180-(a+b);
	printf("The Third Angle is: %d", c);
}

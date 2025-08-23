#include<stdio.h>
int main(){
	int h,b,area;
	
	printf("Enter the height of the Triangle:");
	scanf("%d",&h);
	
	printf("Enter the base of the Triangle:");
	scanf("%d",&b);
	
	area=(h*b)/2;
	printf("%d",area);
}
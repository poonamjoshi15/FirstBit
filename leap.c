void main(){
	int year;
	printf("Enter the year to chacek whether year is lepa or not:");
	scanf("%d",&year);
	
	if(year%4==0){
		printf("%d  year is a leap year",year);
		
	}else{
		
		printf("%d year is not a leap year",year);
	}
}
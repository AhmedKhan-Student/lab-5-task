#include<stdio.h>
int main(){
	
	int age;
	printf("enter age :");
	scanf("%d",&age);
	
	if (age < 5){
		printf("free\n");
	}
	else if (age >= 60){
	printf("discount\n");
}
	else{
		printf("standard\n");
	}
	return 0;
	}


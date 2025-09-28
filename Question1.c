#include <stdio.h>

int main(){
	int age = 0;
	printf("Enter your age: ");
	scanf("%d", &age);
	if (age >0){
		if (age<5) printf("Free");
		else if (age>65) printf("Discount");
		else printf("Standard");
	}
	else {
		printf("Invalid age.");
	}
	
	
	
	return 0;
}

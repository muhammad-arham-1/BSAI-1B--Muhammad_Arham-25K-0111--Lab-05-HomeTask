#include <stdio.h>

int main(){
	int powerOn = 0;
	char lightColor;
	printf("Enter 1 if power is On\nEnter 0 if power is off\n");
	scanf("%d", &powerOn);
	if (powerOn == 1){
		printf("What is the light color ( R for red, Y for yellow, G for green): ");
		scanf(" %c", &lightColor);
		if (lightColor == 'R' || lightColor == 'r') printf("Stop");
		else if (lightColor == 'Y' || lightColor == 'y') printf("Caution");
		else if (lightColor == 'G' || lightColor == 'g') printf("Go");
		else printf("Incorrect light color");
	}
	else{
		printf("Signal Off");
	}
	
	return 0;
}

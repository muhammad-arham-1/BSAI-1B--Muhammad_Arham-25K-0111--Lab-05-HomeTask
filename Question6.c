#include <stdio.h>
int main(){
	char room, action;
	printf("Enter Room\n'L' for Living Room\n'K' for Kitchen\nYour Choice:");
	scanf(" %c", &room);
	printf("Enter Action\n'L' for Lights\n'T' for Thermostat\nYour Choice:");
	scanf(" %c", &action);
	switch(room){
		case 'L': 
			switch(action){
				case 'L': 
					printf("Adjusting ambient lighting.");
					break;
				case 'T':
					printf("Setting living room temperature.");
					break;
				default:
					printf("Incorrect Action");
			}
		break;
		case 'K':
			switch(action){
				case 'L': 
					printf("Turning on bright task lighting.");
					break;
				case 'T':
					printf("Setting kitchen temperature.");
					break;
				default:
					printf("Incorrect Action");			
		
			}
		break;
		default:
			printf("Incorrect room");
	}
	
	
	
	return 0;
}

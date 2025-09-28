#include <stdio.h>

int main(){
	char usernameStatus, passwordStatus;
	scanf(" %c %c", &usernameStatus, &passwordStatus);
	if (usernameStatus == 'T'){
		if (passwordStatus == 'T') printf("Login Succesful");
		else printf("Incorrect Password");
	}
	else printf("Username not found");
	
	return 0;
}

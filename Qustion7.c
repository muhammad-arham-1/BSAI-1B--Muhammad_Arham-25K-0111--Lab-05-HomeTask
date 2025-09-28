#include <stdio.h>

int main(){
	int permission = 7;
	if (permission & 4 ) printf("Access granted: full control.\n");
	else{
		if (permission & 2 && permission & 1) printf("Access granted: read and write\n");
		else if (permission & 1) printf("Access granted: read-only\n");
		else printf("Access denied\n");
	}	
	
	
	return 0;
}

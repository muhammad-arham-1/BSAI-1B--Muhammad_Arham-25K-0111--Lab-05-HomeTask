#include <stdio.h>

int main(){
	int a, b, c, discriminant =0;
	printf("For the quadratic equation ax^2+bx+c, Enter the values of a,b and c: ");
	scanf("%d %d %d", &a, &b, &c);
	discriminant = b*b-4*a*c;
	if (discriminant > 0) printf("two real roots.");
	else if (discriminant < 0) printf("imaginary roots.");
	else printf("one real root.");
	
	return 0;
	
}

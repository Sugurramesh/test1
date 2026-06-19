#include <stdio.h>

void factorial() {
    int n, i;
    unsigned long long fact = 1;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0)
 	printf("error! Factorial of negative number doesnt exist");
	
	else{
		for(i=1;i<n;i++) {
			fact *=i;
		}
	printf("Factorial of %d = %11u", n,fact);
	}
}

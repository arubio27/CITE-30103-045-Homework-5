#include <stdio.h>

int main() {
	int x = 0;
	
	printf("x: %d, ", x);
	printf("x++: %d\n", x++);

	x = 0;

	printf("x: %d, ", x);
        printf("++x: %d\n", ++x);

	x = 0;

	printf("x: %d, ", x);
        printf("x--: %d\n", x--);

	x = 0;

	printf("x: %d, ", x);
        printf("--x: %d\n", --x);

}

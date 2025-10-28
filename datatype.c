#include <stdio.h>

int main() {
	int myInt = 27;
	float myFloat = 27.27f;
	double myDouble = 27.2727;
	char myChar = 'L';

	printf("Integer: %d\n", myInt);
	printf("Float: %.2f\n", myFloat);
	printf("Double: %.4lf\n", myDouble);
	printf("Char: %c\n", myChar);

	return 0;
}

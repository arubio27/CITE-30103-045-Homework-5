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
	
	char a = 'a', b = 'b', c = 'c', x = 'x', y = 'y', z = 'z', A = 'A', B = 'B', C = 'C', X = 'X', Y = 'Y', Z = 'Z';
	
	printf("\nCharacters initialized with letters: %c, %c, %c, %c, %c, %c, %c, %c, %c, %c, %c, %c\n", a, b, c, x, y, z, A, B, C, X, Y, Z);

	char aA = 97, bA = 98, cA = 99, xA = 120, yA = 121, zA = 122, AA = 65, BA = 66, CA = 67, XA = 88, YA = 89, ZA = 90;

	printf("Characters initialized with ASCII values: %c, %c, %c, %c, %c, %c, %c, %c, %c, %c, %c, %c\n", aA, bA, cA, xA, yA, zA, AA, BA, CA, XA, YA, ZA);

	float scientificF = 0.27e3;
	double scientificD = 27e-6;

	printf("\nFloat scientific number: %.2f\n", scientificF);
	printf("Double scientific number: %lf\n", scientificD);

	float precision = 2.727272;
	
	printf("\nDecimal precision of 1: %.1f\n", precision);
	printf("Decimal precision of 2: %.2f\n", precision);
	printf("Decimal precision of 4: %.4f\n", precision);
	printf("Decimal precision of 6: %.6f\n", precision);

	printf("\nThe size of int is: %zu bytes\n", sizeof(int));
	printf("The size of float is: %zu bytes\n", sizeof(float));
	printf("The size of double is: %zu bytes\n", sizeof(double));
	printf("The size of char is: %zu bytes\n", sizeof(char));

	int num = 1, den = 2;
	float div = (float) num / den;
	float percent = div * 100;
	printf("\nInteger %d divided by %d equals: %.3f\n", num, den, div);
	printf("The percentage would be: %.2f%%\n", percent);

	return 0;
}

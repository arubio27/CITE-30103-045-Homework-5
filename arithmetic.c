#include <stdio.h>

int main() {
	int x = 0;

	printf("#2:\n");	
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
        printf("--x: %d\n\n", --x);

	int a = 9, b = 5;

	printf("#3:\n");
	printf("a -= b: %d\n", a -= b);
	printf("a += b: %d\n", a += b);
	printf("a *= b: %d\n", a *= b);
	printf("a /= b: %d\n", a /= b);
	printf("a mod= b: %d\n", a %= b);
	printf("a &= b: %d\n", a &= b);
	printf("a |= b: %d\n", a |= b);
	printf("a ^= b: %d\n", a ^= b);
	printf("a >>= b: %d\n", a >>= b);
	printf("a <<= b: %d\n", a <<= b);
}

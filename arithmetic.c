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
	printf("a <<= b: %d\n\n", a <<= b);

	int isLoggedIn = 1;
	int isAdmin = 0;

	printf("#4:\n");
	printf("Regular user: %d\n", (isLoggedIn && !isAdmin) ? 1 : 0);
	printf("Has access: %d\n", (isLoggedIn || isAdmin) ? 1 : 0);
	printf("Not logged in: %d\n\n", (!isLoggedIn) ? 1 : 0);

	a = 1;
	b = 0;
	int c = 1;

	printf("#5:\n");
	printf("a. %d\n", a && b || c);
	printf("b. %d\n", (a && b) || c);
	printf("c. %d\n", a || b && c);
	printf("d. %d\n", (a || b) && c);
	printf("e. %d\n", !a && b);
}

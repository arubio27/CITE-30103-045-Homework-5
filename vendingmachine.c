#include <stdio.h>

int main() {
	int selection;

	printf("1. Soda - $1.50\n");
	printf("2. Water - $1.00\n");
	printf("3. Chips - $2.00\n");
	printf("4. Candy - $1.25\n");
	printf("Please make a selction. (1-4)\n");

	scanf("%d", &selection);

	switch (selection) {
		case 1:
			printf("You have selected:\n");
			printf("Soda - $1.50\n");
			break;
		case 2:
                        printf("You have selected:\n");
                        printf("Water - $1.00\n");
                        break;
		case 3:
                        printf("You have selected:\n");
                        printf("Chips - $2.00\n");
                        break;
		case 4:
                        printf("You have selected:\n");
                        printf("Candy - $1.25\n");
                        break;
		default:
			printf("This is an invalid selection.\n");
			break;
	}
	return 0;
}

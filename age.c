#include <stdio.h>

int main() {
	int age;
	printf("Please enter your age as an integer: \n");
	scanf("%d", &age);
	if (age < 0) {
		printf("This is not a real age.\n");
	} else if (age <= 12) {
		printf("You're a child.\n");
	} else if (age <= 19) {
		printf("You're a teenager.\n");
	} else if (age <= 64) {
		printf("You're an adult.\n");
	} else {
		printf("You're a senior citizen.\n");
	}
	return 0;
}

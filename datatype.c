#include <stdio.h>

int main() {
    int myInt = 27;
    float myFloat = 2.7f;
    double myDouble = 0.272727;
    char myChar = 'L';

    printf("\n#2:\n");
    printf("Integer: %d\n", myInt);
    printf("Float: %f\n", myFloat);
    printf("Double: %lf\n", myDouble);
    printf("Character: %c\n", myChar);

    char a = 'a', b = 'b', c = 'c', x = 'x', y = 'y', z = 'z', A = 'A', B = 'B', C = 'C', X = 'X', Y = 'Y', Z = 'Z';

    printf("\n#3:\n");
    printf("Initialized with Letter: %c %c %c %c %c %c %c %c %c %c %c %c\n", a, b, c, x, y, z, A, B, C, X, Y, Z);

    char aA = 97, bA = 98, cA = 99, xA = 120, yA = 121, zA = 122, AA = 65, BA = 66, CA = 67, XA = 88, YA = 89, ZA = 90;

    printf("Initialized with ASCII: %c %c %c %c %c %c %c %c %c %c %c %c\n\n", aA, bA, cA, xA, yA , zA, AA, BA, CA, XA, YA, ZA);

    float scientificF = 2.727e3f;
    double scientificD = 2.272e-4;

    printf("\n#4:\n");
    printf("Float (1.23e3): %f\n", scientificF);
    printf("Double (4.567e-4): %lf\n", scientificD);

    float precision = 27.272727;

    printf("\n#5:\n");
    printf("1 decimal precision: %.1f\n", precision);
    printf("2 decimals precision: %.2f\n", precision);
    printf("4 decimals precision: %.4f\n", precision);
    printf("6 decimals precision: %.6f\n", precision);

    printf("\n#6:\n");
    printf("int: %zu bytes\n", sizeof(int));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));
    printf("char: %zu bytes\n", sizeof(char));

    int num = 1, dec = 2;
    float div = (float) num / dec;
    float percentage = div * 100;

    printf("\n#7:\n");
    printf("Result (3 decimals): %.3f\n", div);
    printf("As percentage (2 decimals): %.2f%%\n", percentage);

    int normalInt = 1000;
    double normalDouble = 3.14;
    short int small = -100;
    unsigned int count = 25;
    long int big = 1234567890L;
    long long int veryBig = 9223372036854775807LL;
    unsigned long long int huge = 18446744073709551615ULL;
    long double precise = 3.141592653589793238L;

    printf("\n#8:\n");
    printf("Normal int: %d\n", normalInt);
    printf("Normal double: %lf\n", normalDouble);
    printf("Short int: %hd\n", small);
    printf("Unsigned int: %u\n", count);
    printf("Long int: %ld\n", big);
    printf("Long long int: %lld\n", veryBig);
    printf("Unsigned long long int: %llu\n", huge);
    printf("Long double: %Lf\n", precise);

    return 0;
}


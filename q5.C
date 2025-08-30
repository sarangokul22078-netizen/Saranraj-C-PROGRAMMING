#include <stdio.h>
int main() {
    double number;
    int integerPart;
    double fractionalPart;

    printf("Enter a fractional number: ");
    scanf("%lf", &number);

    // Extract integer part
    integerPart = (int)number;

    // Extract fractional part
    fractionalPart = number - integerPart;

    // Handle negative numbers properly
    if (number < 0 && fractionalPart != 0) {
        fractionalPart = fabs(fractionalPart);
    }

    printf("Integer part: %d\n", integerPart);
    printf("Fractional part: %.10f\n", fractionalPart);

    return 0;
}

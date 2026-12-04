#include <stdio.h>

int main()
{
    int a, b, c, max;
    float f;
    char ch;

    // Input three numbers
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Find maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Input float and character
    printf("Enter a float value: ");
    scanf("%f", &f);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Type casting
    printf("\nType Casting Results:\n");
    printf("int to float = %.2f\n", (float)a);
    printf("float to int = %d\n", (int)f);
    printf("char to int (ASCII value) = %d\n", (int)ch);

    return 0;
}
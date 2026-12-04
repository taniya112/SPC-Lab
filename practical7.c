#include <stdio.h>

int main()
{
    int a, b, x;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic Operations ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0)
    {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
    }
    else
    {
        printf("Division and modulus by zero are not possible\n");
    }

    printf("\n--- Relational Operations (1 = True, 0 = False) ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operations (1 = True, 0 = False) ---\n");
    printf("a && b : %d\n", a && b);
    printf("a || b : %d\n", a || b);
    printf("!a     : %d\n", !a);

    printf("\n--- Assignment Operations ---\n");
    x = a;
    printf("x = a  : %d\n", x);
    x += b;
    printf("x += b : %d\n", x);
    x -= b;
    printf("x -= b : %d\n", x);
    x *= b;
    printf("x *= b : %d\n", x);
    if (b != 0)
    {
        x /= b;
        printf("x /= b : %d\n", x);
        x %= b;
        printf("x %%= b : %d\n", x);
    }

    printf("\n--- Increment and Decrement Operations ---\n");
    x = a;
    printf("++x (pre-increment)  : %d\n", ++x);
    x = a;
    printf("x++ (post-increment) : %d\n", x++);
    printf("value of x after x++ : %d\n", x);
    x = a;
    printf("--x (pre-decrement)  : %d\n", --x);
    x = a;
    printf("x-- (post-decrement) : %d\n", x--);
    printf("value of x after x-- : %d\n", x);

    printf("\n--- Bitwise Operations ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
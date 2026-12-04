#include <stdio.h>

int main(void)
{
    /* Basic data types */
    char c = 'A';
    int i = 20;
    float f = 10.5f;
    double d = 25.75;

    /* Type modifiers */
    signed int si = -50;
    unsigned int ui = 50;
    short int s = 100;
    long int l = 100000L;
    long long int ll = 5000000000LL;
    signed char sc = -10;
    unsigned char uc = 200;
    long double ld = 12.345L;

    printf("--- Sizes of data types ---\n");
    printf("char          : %zu bytes\n", sizeof(c));
    printf("int           : %zu bytes\n", sizeof(i));
    printf("float         : %zu bytes\n", sizeof(f));
    printf("double        : %zu bytes\n", sizeof(d));

    printf("\n--- Sizes with type modifiers ---\n");
    printf("signed int    : %zu bytes\n", sizeof(si));
    printf("unsigned int  : %zu bytes\n", sizeof(ui));
    printf("short int     : %zu bytes\n", sizeof(s));
    printf("long int      : %zu bytes\n", sizeof(l));
    printf("long long int : %zu bytes\n", sizeof(ll));
    printf("signed char   : %zu bytes\n", sizeof(sc));
    printf("unsigned char : %zu bytes\n", sizeof(uc));
    printf("long double   : %zu bytes\n", sizeof(ld));

    printf("\n--- Sample arithmetic operations ---\n");
    printf("char          : %c + 1 = %c\n", c, c + 1);
    printf("int           : %d + 5 = %d\n", i, i + 5);
    printf("float         : %.2f * 2 = %.2f\n", f, f * 2);
    printf("double        : %.2f / 5 = %.2f\n", d, d / 5);
    printf("signed int    : %d + 20 = %d\n", si, si + 20);
    printf("unsigned int  : %u - 10 = %u\n", ui, ui - 10);
    printf("short int     : %hd * 3 = %d\n", s, s * 3);
    printf("long int      : %ld + 500 = %ld\n", l, l + 500);
    printf("long long int : %lld * 2 = %lld\n", ll, ll * 2);
    printf("signed char   : %d + 5 = %d\n", sc, sc + 5);
    printf("unsigned char : %u - 100 = %d\n", uc, uc - 100);
    printf("long double   : %.3Lf + 1 = %.3Lf\n", ld, ld + 1);
    printf("int modulus   : %d %% 3 = %d\n", i, i % 3);

    return 0;
}
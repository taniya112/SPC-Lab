

#include <stdio.h>

int main()
{
    int n;
    int binary = 0;
    int place = 1;

    scanf("%d", &n);

    while (n > 0)
    {
        int rem = n % 2;
        binary = binary + rem * place;
        place = place * 10;
        n = n / 2;
    }

    printf("binary number = %d\n", binary);
    return 0;
}
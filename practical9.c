#include <stdio.h>
 #include <math.h>
int main() {
 float u = 5.0, a = 2.0, t = 3.0;
 float V = u + a * t;
 float S = u * t + 0.5 * a * t * t;
 printf("V = %.2f\n", V);
 printf("S = %.2f\n", S);
float b = 4.0, c = 1.0;
 float T = 2 * a + sqrt(b + 9 * c);
 printf("T = %.2f\n", T);
float p = 3.0;
 float H = sqrt(pow(b, 2) + pow(p, 2));
 printf("H = %.2f\n", H);
return 0;
 }

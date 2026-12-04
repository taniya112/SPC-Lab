#include <stdio.h>
int externVar = 100;
void demoFunction();
int main() {
 auto int autoVar = 10;
 register int registerVar = 20;
 extern int externVar;
printf("autoVar = %d\n", autoVar);
 printf("registerVar = %d\n", registerVar);
 printf("externVar = %d\n", externVar);
demoFunction();
 demoFunction();
 demoFunction();
return 0;
 }
void demoFunction() {
 static int staticVar = 0;
 int autoVar = 0;
staticVar++;
 autoVar++;
printf("staticVar = %d, autoVar = %d\n", staticVar, autoVar);
 }

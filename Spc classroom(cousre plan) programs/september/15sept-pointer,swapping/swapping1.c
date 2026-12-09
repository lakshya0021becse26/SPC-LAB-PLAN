// swapping without using 3 variable,using arthimetic operation
#include <stdio.h>
int main () {

int a;
int b;
scanf(" %d %d",&a,&b);
a=b+a;
b=a-b;
a=a-b;
printf("%d %d",a,b);







    return 0;
}
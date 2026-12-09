// swapping using 3 variables
#include <stdio.h>
int main () {
 
    int a;
    int b;
scanf("%d %d",&a,&b);
printf("before swapping\n");
printf("%d %d \n", a,b);
    int c;
    c=a;
    a=b;
    b=c;


printf("after swapping\n");
printf("%d",a);

printf("%d",b);










    return 0;
}
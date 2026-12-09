#include <stdio.h>
int main () {
int n;
scanf("%d",&n);
 
int a;

a=n/365;
int b;
b=n%365;
b=b/7;
int c ;
c=n%365;
c=c%7;



printf("%d\n",a);

printf("%d\n",b);

printf("%d",c);
    return 0;
}

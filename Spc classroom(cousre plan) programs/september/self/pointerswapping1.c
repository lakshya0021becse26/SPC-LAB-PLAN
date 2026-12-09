#include <stdio.h>
int main () {
int a;
int b;
int c;
int *p;
scanf("%d %d",&a,&b);
p=&c;
c=a;
a=b;
b=*p;


printf("%d %d",a,b);
 return 0;
}
// ask from sir about this 
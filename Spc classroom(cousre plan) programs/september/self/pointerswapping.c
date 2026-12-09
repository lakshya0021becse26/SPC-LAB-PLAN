#include <stdio.h>
int main () {

 int a;
 int b;
 int *p;
 int c;
 scanf("%d %d",&a, &b);
p=&a;
c=b;
b=*p;
a=c;
printf("%d %d",a,b);


 return 0;
}
// imp learning
// normal variable meh value store karo..jaise yaha c=b ,, uske baad b agar change hota toh usse c change ni hoga c
// c will be original value of b;
// but pointer variable meh ni hota aisa ,, usme a change hua baad meh toh pointer vairable bhi
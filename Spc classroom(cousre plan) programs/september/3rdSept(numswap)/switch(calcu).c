#include <stdio.h>
int main() {
int a,b;
printf("enter your both numbers\n");
scanf("%d %d\n", &a, &b); //idhar \n is imp..ek baaaar try \n ka variation
// test pad meh jo exam hoga usme statement meh ni dikhani like enter your number wali chizni...

char operator;
scanf("%c",&operator);

switch(operator) {

case '+':printf("your sum is =%d",(a+b));
break;

case '-':printf("your difference is =%d\n",(a-b));
break;
case '*':printf("your multiplication is =%d\n",(a*b));
break;
case '%':printf("your remainder is =%d\n",(a%b));
break;
case '/':printf("your divison is =%d\n",(a/b));
break;
default:printf("enter valid operation");


}








    return 0;
}

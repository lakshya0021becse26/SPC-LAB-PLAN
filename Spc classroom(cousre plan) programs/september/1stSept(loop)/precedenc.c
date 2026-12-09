#include <stdio.h>
int main () {

int a=10;
printf("%d",a);
printf("%d",a++); // iss statement ka ouput 10 hi hoga bcs phele a, toh print hoga a
printf("%d",a); //now 11

 printf("%d",++a); //yaha phele increment phir print a ,toh 12 or .if a 10 hain toh sidha 11 print


int b=10;
printf("%d",++b);
printf("%d",--b);


printf("%d",b);



    return 0;
}

// operator,associatvity and precedenc theory (bmdas rule computer ka basically)-highest to lowest niche,left to right evaluate
// 1.() {} - function call

// 2.++ post increment -- post decrement(a=a+1 also as a++ or a=a-1 also as a-- ,aise hi ++a or --a)
// 3.unary operators(ye right to left evalute)
// 4.multi,division and modulu(left to right )

// 5.addition and subr
// 6.bitwise shitf
// 7.relational operator
// equality operator
// unary operator: a++ isme phele value use hogi phir increment ,phele print then increase
//                 ++a phele increment then value use,phele increase then print
//  a+2 ni hota kuch ,bs a=a+2 hain
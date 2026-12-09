#include <stdio.h>
int main() {
//  conditional statements - if, else if , else,nested if else wahi if ke andar if else
int a;
int b;
printf("enter your a=\n");
scanf("%d",&a);
printf("enter your b=\n");
scanf("%d",&b);

if( a%2==0 && b%2==0) {
    printf("both numbers are even\n");


}else if(a%2==0 || b%2==0) {
    printf("one number is even\n");
}else {
printf("the number is odd\n");
}


return 0;
}
// odd even program, vote program,+ve -ve program, greatest of 2,greatest of 3, grade program
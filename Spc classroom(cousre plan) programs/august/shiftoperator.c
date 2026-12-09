#include <stdio.h>
int main () {
    printf("%d\n",(-14&-18));//bitwise of -ve numbers
    printf("%d\n",(-14|-18));

    // shift operator
    printf("%d\n",(8<<2));// iska maltab - 8 ko in binary 1000 ,(<<2) iska meaning left hand side shift in binary by 2,toh 1000 jo hain woh 100000
    //formula bhi hain (8*2) ki power no of bits
    printf("%d\n",(8>>2));
    
    
    int a;
    int b;
    printf("enter your a\n");
    scanf("%d",&a);//scanf use for input 

    printf("enter your b\n");
    scanf("%d",&b);
    printf("your sum is = %d",(a+b));
    return 0;
} 
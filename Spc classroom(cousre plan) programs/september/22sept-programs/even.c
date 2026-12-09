// to count even and odd digit in a number
#include <stdio.h>
int main () {
int a;
scanf("%d",&a);
int r;
int even=0;
int odd=0;
while(a>0){
    r=a%10;
    if(r%2==0){
        even=even+1;// ye to increase count
    }else{
        odd=odd+1;
    }
a=a/10;
}
printf("%d %d",even,odd);

    return 0;
}
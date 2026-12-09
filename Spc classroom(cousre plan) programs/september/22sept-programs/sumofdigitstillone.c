//write a cprogram sum of its digit jb tk sum becomes single digit


#include <stdio.h>
int main() {
int a;
scanf("%d",&a);
int r;
int sum;


while(a>=10){
    sum=0;
while(a>0){
r=a%10;
sum=sum+r;
a=a/10;
}
a=sum;
}
printf("%d",sum);
return 0; 
}

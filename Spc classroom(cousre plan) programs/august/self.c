#include <stdio.h>
int main () {
float bill;
printf("enter your bill\n");
scanf("%f",&bill);
if(bill>=0 & bill<500) {
   printf("total bill to be paid =%.3f",(bill=bill+ (5*bill)/100));
}else if (bill>=500 && bill<700){
   bill=bill +(12*bill)/100;
   bill=bill - (5*bill)/100;
   printf("total bill to be paid=%.3f",bill);

}else {
   bill=bill +(15*bill)/100;
   bill=bill - (5*bill)/100;
printf("total bill to be paid=%.3f",bill);
}
return 0;


}
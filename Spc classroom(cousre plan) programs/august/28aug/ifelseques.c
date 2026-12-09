// mine method ,problems hain isme
#include <stdio.h>
int main () {
    float unit;
    float bill;
    float newbill;
    printf("enter your unit=");
    scanf("%f",&unit);
    if(unit>0 && unit<50) {
    printf("no charges to be paid");
    }else if (unit<=100 && unit>=50){
        printf("charges to be paid=%f",(5*unit));

    }else if (unit<=200 &&unit>100) {
        bill=7*unit;
        newbill=18/100*bill +bill;
       
        printf("charges to be paid=%f",newbill);
        
    }else{
        bill=9*unit;
        newbill=bill + ((20*bill)/100);
        printf("charge to be paid=%f",newbill);
return 0;
    }
    
}
// electricity bill,resturant bill
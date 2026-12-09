// sir ka method
#include <stdio.h>
int main () {
    float unit;
    
    printf("enter your unit=");
    scanf("%f",&unit);
    if(unit>0 && unit<50) {
    printf("no charges to be paid");
    }else if (unit<=100 && unit>=50){
    

    }else if (unit<=200 &&unit>100) {
      float amount=7*unit;
      amount=amount +((amount*18)/100);
       
        printf("charges to be paid=%.3f",amount);
        
    }else{
        float amount=9*unit;
        amount=amount +((amount*20)/100);
        printf("charge to be paid=%.3f",amount);
    }
return 0;
    }
    
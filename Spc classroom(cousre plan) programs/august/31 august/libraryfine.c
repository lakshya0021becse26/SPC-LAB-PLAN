#include <stdio.h>
int main () {
    int late;
    int fine;

    printf("enter your late days");
    scanf("&d",&late);

    if(late<=5) {
        fine=2*late;
        printf("fine to be paid=%d",fine);

    }else {
        int extradays=late -5;
        int result=(extradays*5)+10;
        printf("fine is =%d",result);
        return 0;
    
    }











    return 0;
}
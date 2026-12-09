#include <stdio.h>
int main () {
    float bill;
    printf("enter your bill");
    scanf("%f",&bill);

    if(bill>0 && bill<=500){
    bill=((5*bill)/100);
    printf("your bill =%.3f",bill);

    }else if (bill>500 && bill<=700) {
        bill=((bill*12)/100);

        bill=bill -((bill*5)/100);
        printf("your bill=%.3f",bill);
    }else if (bill>700 && bill<=1000) {
        bill=bill + ((bill*15)/100);

        bill=bill -((bill*5)/100);
        printf("your bill=%.3f",bill);

}else{
    float gst;
        gst=bill +((bill*18)/100);

        gst=gst -((bill*5)/100);
        printf("your bill=%.3f",gst);
}
return 0;
}
// ek baar else if wale meh bill=bill + bill* krna operator meh right to left krna,
// aise kiya meine jaise likha hain electrcity wale bill meh its works ,but bill wale meh thod complicate hoga
// so idhar normal bill=bill +GST
// then bill=bill-discount ,,then print

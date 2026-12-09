#include <stdio.h>
int main() {
//memory allocation in array is done in continous manner
int numbers[]={25,75,85,100};

numbers[3]=99;//changing the 4 element in array
numbers[5]=101;//adding new element in array?
printf("%d\n",numbers[5]);
printf("%d\n",numbers[3]);
printf("%d\n",sizeof(numbers));//bytes meh size aayega ..output will be 16(4bytes*4elements)


int newnumbers[4];

int length=sizeof(newnumbers)/sizeof(newnumbers[0]);//kind of formula to see how many elements in an array
printf("%d\n",length);//kitne elements hain array meh

for(int i=0;i<4;i++){
    printf("%d ",numbers[i]);//printing array of numbers , newnumbers wla print ni hogi bcs i didnt define elements in it
}
return 0;
}
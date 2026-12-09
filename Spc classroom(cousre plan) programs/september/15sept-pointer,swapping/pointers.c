// #swapping two number
// pointers are the variable that contains the address of a variable..using address we can acces that variable

#include <stdio.h>
int main () {

int x=10;

int *p; 
 //(pointer vairable syntax ,contains address)

p=&x; 
//x variable adrress stored in pointers or p has adress of x
// to print adress so write %p

printf("the value of x=%d\n",x);

printf("the address of x is=%p\n",&x);
// second statement meh direct address of  x print kar rhe 

printf("the value of p that contain adress of x is =%p\n",p);
// third statement meh p print which contains x

printf("value of x is that is accessed by p is=%d",*p);
// value of x print through p
// 
    return 0;
}
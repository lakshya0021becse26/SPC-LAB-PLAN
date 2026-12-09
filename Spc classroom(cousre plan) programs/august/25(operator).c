#include <stdio.h>
int main() {

// size of data types
int a;
char b;
float f;
double y;
printf("the size of a is= %dbytes",sizeof(a));//4bytes
printf("\nthe size of float=%d",sizeof(f));//4
printf("\nthe size of double=%d",sizeof(y));//1bytes
printf("\nthe size of char=%d",sizeof(b));//8

// logical operator
printf("\n%d",(10<4 && 40<50));//logical and  dono kaam dekh ke result
printf("\n%d",(10<6 || 6>7));//logical or   dono meh seh koi ek bhi toh result
printf("\n%d",!(45>67));//logical not vice versa of actual result
 


    // bitwise operator
    printf("\n%d",(4&5));//bitwise and (binary number of 4 =0100 and binary number of 5=0101 ..if both bits are one resultant will be one otherwise 0
    // upar wale ka 4 and 5 dono bit meh one common then number become 100 which is 4
    printf("\n%d",(4|5));//bitwsie or (resultant bit will be one if atleast one of the bit is 1
//upar banega 101 which is 5 
// hw kr liyo iska multiple example leke
//  negative number ko bhi binary meh likhega kaise aayega?
return 0;
}
// macro dekhna,ques practice krna , baaki programs dekhna previous wale
// typecasting - conversion of data type
// implicit typecasting-computer kudh kr deta conversion
// explicit typecasting-hum krte hain type


// #include <stdio.h>
// int main () {
//  int a=10;
//  float b;
//  b=a;
//  printf("%f",b); //%f is called format specificer, also 6 decimals tk output


//     return 0;
// }

// #include <stdio.h>
//  int main () {
// int a=13;
// int b=4;
// float c=a/b;
// printf("%f",c);

//     return 0;
//  } iss code seh ans sirf 3.000000

//  #include <stdio.h>
//   int main () {
// int a=13;
//  int b=4;
//  float c=(float)a/b;
//  printf("%f",c);

//      return 0;
//   } iska output 3.250000


#include <stdio.h>
int main () {
char ch='A';
int res=(int)ch;
float res1=(float)ch;
printf("%d\n",res);
printf("%f",res1);
    return 0;
}
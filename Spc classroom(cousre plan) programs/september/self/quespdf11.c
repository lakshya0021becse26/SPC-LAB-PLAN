// // q1
// #include <stdio.h>
// int main() {

// int a,b,c;
// scanf("%d %d %d",&a , &b, &c);
// printf("their sum=%d",(a+b+c));
//     return 0;
// }

// // q2
// #include <stdio.h>
// int main () {
// int a,b,c,d,e;
// scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
// printf("average=%d",(a+b+c+d+e)/5);
//     return 0;
// }

// //q3
// #include <stdio.h>
// int main () {
// int p,r,t;
// scanf("%d %d %d",&p,&r,&t);
// printf("si=%d",(p*r*t)/100);
//     return 0;
// }

// // q4
// #include <stdio.h>
// int main () {
//     int a,b;
//     scanf("%d %d",&a,&b);
//     printf("area=%d\n",a*b);
//     printf("%d",2*(a+b));



//     return 0;
// q5 with macro
// #include <stdio.h>
// #define area (3.14*r*r)

// #define ciru (2*3.14*r)
// int main() {
//     int r;
//     scanf("%d",&r);
//     int res=(float)area;
//     printf("%d",res);
// return 0;
// }
//q5 without macro and using math library
// #include <stdio.h>
// #include <math.h>
// int main () {
//     int r;
//     float area,cirum;
//     scanf("%d",&r);
//     area=3.14*pow(r,2);
//     cirum=2*3.14*r;
//     printf("%f %f",area,cirum);
//     return 0;
// }

//q6
//A PART
//  #include <stdio.h>
// int main () {
// float c;
// scanf("%f",&c);
// c=(c*(9/5)) + 32;
// printf("%f",c);

//     return 0;
// this program result will be c*1 +32; why so bcs acc to operator precedence bracket phle calculate hoga so 9/5 is an integer toh uska output 1 hoga then c* hoga
//wahi agar (c*9/5) +32 , yaha pr precedence left to right jata hain ..so first will happen c*9 which will become float value then #include <stdio.h>
//B PART  #include <stdio.h>
// int main () {
// float c;
// scanf("%f",&c);
// float a=(float)9/5;
// c=(c*a) + 32;
// printf("%f",c);

//     return 0;
// C PART #include <stdio.h>
// int main () {
// float c;
// scanf("%f",&c);

// c=(c*9/5) + 32;
// printf("%f",c);

//     return 0;
// }

// q8#include <stdio.h>
// int main () {
// int a,b,c;
// scanf("%d %d",&a,&b);
// c=a;
// a=b;
// b=c;

// printf("%d %d",a,b);

//     return 0;
// }
// //q9
// #include <stdio.h>
// int main(){
// int a,b;
// scanf("%d %d",&a,&b);
// a=a+b;
// b=a-b;
// a=a-b;
// printf("%d %d",a,b);
//     return 0;
// }   

// q10
// #include <stdio.h>
// int main (){
//     float a,b,c,d,e;
//     printf("enter your subject marks out of 100\n");
// scanf("%f %f %f %f %f",&a,&b,&c,&d,&e);
// printf("%.2f\n",(a+b+c+d+e));
// printf("%.2f",((a+b+c+d+e)/500)*100);




//     return 0;

// }
//q11
// #include <stdio.h>
// int main(){
// int n,a,b,c,d;
// scanf("%d",&n);
// a=n/3600;
// b=n%3600;
// c=b/60;
// d=b%60;
// printf("hrs=%d  min=%d sec=%d",a,c,d);
//     return 0;
// }

// q13#include <stdio.h>
// int main () {
// int basic;
// scanf("%d",&basic);
// float hra=((float)20/100)*basic;
// float da=((float)10/100)*basic;
// float gross=basic+hra+da;
// printf("%f",gross);
//     return 0;
// }
// q12..
#include <stdio.h>
int main () {
// int n,w;
// scanf("%d",&n);
// w=n/7;
// n=n%7;
// printf("no of week=%d no of remaining days=%d",w,n);

// q14
// float unit,bill;
// scanf("%f",&unit);
// bill=100+6*unit;
// printf("%f",bill);

// q15
// int p;
// int q;
// scanf("%d %d",&p,&q);
// float amount=(((float)18/100)*(p*q));
// amount=amount +p*q;
// printf("%f",amount);

// 












return -1;
}


































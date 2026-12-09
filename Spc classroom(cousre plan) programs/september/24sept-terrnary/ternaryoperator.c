// TERNARY OPERATOR;
#include <stdio.h>
// if // condition? ...
// ladder if else// condtion? {
// //     ...
// // }
// condition?(condition?__ ---) nested if else  (a>b)?((a>c)? printf)
// largest num of 3

int main() {
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    (a>b)?((a>c)?printf("%d",a):printf("%d",c)):
    (b>c)?printf("%d",b):printf("%d",c);
// nested if else wale ki tarah nested ternary upar

// printf("using ladder");
// (a>b)&&(a>c)? printf("%d",a):
// (b>a)&&(b>c)? printf("%d",b):
// printf("%d",c);
// // double if and else wala
//     return 0;

}
// nested if else


// #include <stdio.h>

// int main() {
//     double a, b, c, largest;

//     printf("Enter three numbers: ");
//     scanf("%lf %lf %lf", &a, &b, &c);

//     if (a >= b) {
//         if (a >= c) {
//             largest = a;
//         } else {
//             largest = c;
//         }
//     } else {
//         if (b >= c) {
//             largest = b;
//         } else {
//             largest = c;
//         }
//     }

//     printf("The largest number is: %.2lf\n", largest);
//     return 0;
// }
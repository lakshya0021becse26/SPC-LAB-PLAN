// #include <stdio.h>
// int main () {
//     int i=5;
//     int sum=0;

//     for(i=1;i<=5;i++) {
//     sum=sum+i; //assignment operator right to left
//     }

//      printf("your sum is=%d ",sum);



//     return 0;
// }
// even number sum;
#include <stdio.h>
int main () {
    int n;
    int sum=0;
    printf("enter yoour number");
    scanf("%d",&n);


    for(int i=1;i<=n;i++) {
        if(i%2==0) {
    sum=sum+i;
    }
 }
printf("your sum is =%d",sum);
return 0;
}
// while loop use jb hota hain jb no of loops ka count nhi bata rha hun basically n not clearerr
// for loop meh n pta hun
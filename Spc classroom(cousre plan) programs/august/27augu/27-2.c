#include <stdio.h>
int main () {
   int a,b;
   printf("enter your a\n");
   scanf("%d",&a);
   printf("enter your b\n");
   scanf("%d",&b);
//    iska better way hain ek 
//    int a,b;
//    printf("enter your numbers\n");
//    scanf("%d %d",&a,&b);

   if(a>b){
    printf("a is greatest");


   }else{
    printf("b is greatest");
   }
   return 0;
}
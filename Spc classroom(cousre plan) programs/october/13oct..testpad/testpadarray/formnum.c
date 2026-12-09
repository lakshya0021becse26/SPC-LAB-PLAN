// #include <stdio.h>
// int formnumber(int n){
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//         }
//     int num=0;
//     for(int i=0;i<n;i++){
//         num=(num*10)+arr[i];// formula to convert a single digits into a num .... ex 5,2,9--529 and 2,7,5,4,9--27549 ..
//         // how to see-- 529 hain toh phele 5(0+5) bana then 52 bana (50+2) then 529(520+9)
//     }
//     return num;
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//           printf("%d",formnumber(n));

//   return 0;
// }

#include <stdio.h>
int formnum(int n){

    int sum=0;
        while(n>0)//crazyyyyyy thing no of times test cases run karane hain
    {
        int dig;
        scanf("%d",&dig);
        sum=(sum*10)+dig;
        n--;
    }
    return sum;
    
}
int main(){
int n;
int isprime=0;
scanf("%d",&n);
printf("%d",formnum(n));
  return 0;
}

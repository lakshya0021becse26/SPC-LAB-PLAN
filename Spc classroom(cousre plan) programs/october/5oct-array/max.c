// max element in an array
#include <stdio.h>
int main () {
int n;
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
int max=0;
// for(int i=0;i<n;i++){
// if(i>max){
//     max=i;
// }//output aayega 4 bcs i jo hain woh ek tarah seh
 
for(int i=0;i<n;i++){
 if(arr[i]>max){
     max=arr[i];
 }
}
printf("%d",max);
    return 0;
}

//another way 
//ki int max=arr[0];
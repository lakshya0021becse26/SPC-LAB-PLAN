// #include <stdio.h>
// int main () {
// // int arr[]={1,2,3,4,5,6,7,8};//empty bracket means ki koi bhi length ka array
// // printf("%d\n",arr[2]);
// // printf("%d\n",arr[4]);
// // printf("%d\n",sizeof(arr));//20 bytes
 
// // int length=sizeof(arr)/sizeof(arr[0]);
// // //  total elements in array and length is required ..
// // // if we don know size of array which is used in loop (i<?)
// // printf("%d\n",length);

// // for(int i=0;i<5;i++){       //yeh sirf 5 elements of array tk chalega ,, uske aage bhi element honge array meh toh woh ni aayega,,, instead,use length 
// //     printf("%d ",arr[i]);
// // }
// // printf("\n");
// // for(int i=0;i<length;i++){  
// //     printf("%d ",arr[i]) ;    //yeh  8 elements of array tk chalega 
// // }
//     return 0;
// }

#include <stdio.h>
int main () {
int n;//no of total elements or size of array ,define kiya
scanf("%d",&n);

int arr[n];
for(int i=0;i<n;i++){//i represent index(0,1,2,3 etc)
    scanf("%d",&arr[i]);
    // printf("%d",arr[i]);
}
for(int i=0;i<n;i++){
    printf("%d",arr[i]);
}
    return 0;
}

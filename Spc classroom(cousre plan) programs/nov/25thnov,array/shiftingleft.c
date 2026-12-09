#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
int k=3;
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);

}

// int temp=arr[0];
// for(int i=0;i<n;i++){
// arr[i-1]=arr[i];
// }
// arr[n-1]=temp;


// for(int i=0;i<n;i++){
//     printf("%d ",arr[i]);
// }
// // logic for one rotation

// ab multiple rotation ke liye
for(int i=0;i<k;i++){
int temp=arr[0];
for(int i=0;i<n;i++){
arr[i-1]=arr[i];
}
arr[n-1]=temp;

}
for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
}
    return 0;
}
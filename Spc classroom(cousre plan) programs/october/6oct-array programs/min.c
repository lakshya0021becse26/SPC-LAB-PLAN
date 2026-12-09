#include <stdio.h>
#include <limits.h>
int main () {
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int min=INT_MAX;
    for(int i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
printf("%d",min);

    return 0;
}
//another way by min=arr[0]
// int main() {
//  int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int min=arr[0];
//     for(int i=1;i<n;i++){
//         if(arr[i]<min){
//             min=arr[i];
//         }
//     }
// printf("%d",min);

//     return 0;
// }
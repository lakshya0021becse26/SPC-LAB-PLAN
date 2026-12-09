//write a c program to find an element in an array-searching
#include <stdio.h>
int main() {
 int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int key;
    scanf("%d",&key);
    int search=0;
    int index;
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            search=1;
            if(search==1){
            printf("%d",i);
            }
            break;
        }

    }
   

return 0;
}
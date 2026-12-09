#include <stdio.h>
int main(){
int n;
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
    

    int pos,element;
scanf("%d %d",&pos,&element);
int i;
for(i=n-1;i>=pos;i--){
    arr[i+1]=arr[i];
}
arr[i+1]=element;
for(int i=0;i<n+1;i++){
    printf("%d",arr[i]);
}


    return 0;
}
// #include <stdio.h>

// int insert(int arr[], int size, int n, int pos)
// {

//       for(int i=size;i>size-pos;i--)
//       {
//        arr[size+1]=arr[size];
         
//       }
//      return  arr[size-1]=n; 

// }
// int main(){
//   int t,arr[100],n,pos;
//   scanf("%d",&t);
//   int i;
//   for(i=0;i<t;i++)
//     scanf("%d",&arr[i]);
//   scanf("%d%d",&n,&pos);
//   insert(arr,t,n,pos);
//   for(i=0;i<=t;i++)
//     printf("%d ",arr[i]);
//   return 0;
// }

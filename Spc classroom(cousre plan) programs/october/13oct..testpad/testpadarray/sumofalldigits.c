
// ARRAY USE KARKE
// #include <stdio.h>
// /* Include other headers as needed */
// int main()
// {int n;
//  scanf("%d",&n);
//  int arr[n];
//  for(int i=0;i<n;i++){
//      scanf("%d",&arr[i]);
//  }

//  for(int i=0;i<n;i++){
//      int sum=0;
//      while(arr[i]>0){
//         sum=sum+arr[i]%10;
//          arr[i]=arr[i]/10;
         
         
//      }
//      printf("%d\n",sum);
  
//  }
//     return 0;
// }
// ANOTHER WAY CRAZYY
#include <stdio.h>
int main() {
    int t;
    scanf("%d",&t); //kitne test case run krne hain uske liye scan ,,for ex total 4 cases
    while(t>0){
        int num;
        scanf("%d",&num);
        int sum=0;
        while(num>0){
            sum=sum+num%10;
            num=num/10;
        }
        printf("%d\n",sum);
        t--;
    }
    return 0;

}
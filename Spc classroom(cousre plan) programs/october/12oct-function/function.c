// program of factorial using function
// #include <stdio.h>
// int fact(int n){
//     int res=1;
//     for(int i=1;i<=n;i++){
//         res=res*i;
//     }
//     return res;
// }
// int main() {
//     int t;
//     scanf("%d",&t);
//     printf("%d",fact(t));
//     return 0;
// }
#include <stdio.h>
int fact(int n){
    int res=1;
    for(int i=1;i<=n;i++){
        res=res*i;
    }
    return res;
}
int main() {
    int t;
    scanf("%d",&t);
    printf("%d",fact(t));
    return 0;
}
// //square pattern
// #include <stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++) {
//             printf("%d",j);
//         }
//         printf("\n");
//     }


//     return 0;
// }


//left right triangle
#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) {
            printf("* ");
        }
        printf("\n");
    }


    return 0;
}
// revision == dry run kr code ko
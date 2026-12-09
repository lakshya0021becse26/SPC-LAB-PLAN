#include <stdio.h>
int main () {
    int a,b,c;
    printf("enter your numbers\n");
    scanf("%d %d %d", &a,&b,&c);
    if(a>b && a>c) {
        printf("a is greatest");

    }else if(b>a && b>c) {
    printf("b is greatest");
    } else {
        printf("c is greatest");
    }
    return 0;
}
// 
// yaha pr output meh check kriyo
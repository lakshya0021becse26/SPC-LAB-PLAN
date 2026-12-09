// processing programing
// functional programming
// object-oriented programming


// compiler always start from  main fucntion (int main())

#include <stdio.h>
int add(int a, int b) {
return a+b;
}
 
int main() {
 printf("%d\n",add(50,40));


 int res=add(40,23);
printf("%d\n",res);

int a,b;

printf("%d",add(a,b));
}
// prime number

// printing 1 to n number using function


#include <stdio.h>

void numberprint(int n){
    for(int i=1;i<=n;i++){
        printf("%d",i);
    }
}//logic yaha wrap

int main () {
    int num;
    scanf("%d",&num);
numberprint(num); // num ki jo value hogi woh jaake n meh store hogi ..function meh yahi hota aur yaha pr printf nhi likha bcs aleardy numberprintf function meh kuch 
// print kr rha hain isliye void use ,,, agar hum functions seh return krra rahe hote toh udhar printf use krte
}

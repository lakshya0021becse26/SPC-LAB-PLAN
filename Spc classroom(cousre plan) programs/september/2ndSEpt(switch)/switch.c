#include <stdio.h>
int main () {
while(1) {
    int a,b;
    int choice;
    printf("enter your numbers\n");
    scanf("%d %d",&a,&b);


printf("enter 1 for addition\n");
printf("enter 2 for subtraction\n");
scanf("%d",&choice);


switch(choice){
case 1:printf("result is=%d\n",(a+b)); //1 jo likha hai woh printf meh jo 1 for addition hain uske acc ..agar waha likhte ki 3 for addition toh 3 likhta
break;
case 2:printf("result is=%d\n",(a-b));
break;

default:printf(" guu aadami padhanaa ni ki kya ..1 aur 2 likha hain toh hain saaf\n");//ye default keyword just like else ..for ex 1 aur 2 meh kuch ni dabya,kuch aur hi press kiya toh uske liye ye code likhenge
}
   
}
return 0;
}
// switch statement something new ,,its kind of if else if ka
// keywords=reserve words
#include <stdio.h>
int main()
{
    float a, b,result;
     char ch;
    printf("enter a number:");
    scanf("%f %f",&a,&b);
    printf("enter a character:");
    scanf(" %c",&ch);//space is imp before %c
    switch(ch){
        case '+':
         result=a+b;
         printf("result=%f",result);
         break;
        case '-':
         result=a-b;
         printf("result=%f",result);
         break;
        case '*':
         result=a*b;
         printf("result=%f",result);
         break;
        case '/':
         if(b!=0){
           printf("result=%f",a/b);
         }else{
           printf("cannot divide by zero");
         }
           break;
        
        default:
            printf("not a valid operator");
        
    }

    return 0;
}
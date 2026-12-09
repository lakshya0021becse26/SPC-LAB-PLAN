#include <stdio.h>
int main () {
float height;
float weight;
printf("enter your height in feet\n");
scanf("%f",&height);
printf("enter your weight in kg\n");
scanf("%f",&weight);
 float bmi=weight/(height*height);

 if(bmi<=18.5) {
    printf("you are healthy and your bmi=%.3f",bmi);

    }else if (bmi >18.5 && bmi <=24.9)  {
    printf("you are healthy and your bmi=%.3f",bmi);

 }else if (bmi >25 && bmi<=29.9) {
    printf("you are overweight");
 }else{
 printf("you are obese");
 }


return 0;
}
// try in feet and inches and convert into m
#include <stdio.h> 
#include <stdlib.h>
int main () {

int days;
printf("enter your number\n");
printf("press 8 for exit");
scanf("%d",&days);

switch(days) {
    case 1:printf("monday\n");
    break;
    case 2:printf("tuesday\n");
      break;
    case 3:printf("wed\n");
      break;
    case 4:printf("thur\n");
      break;
    case 5:printf("friday\n");
      break;
    case 6:printf("sat\n");
      break;
    case 7:printf("sunday\n");
      break;
      
      case 8:printf("you are exit"); exit(0);
}



return 0;
}
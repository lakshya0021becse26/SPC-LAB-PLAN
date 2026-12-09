#include <stdio.h>
#include <string.h>
int main(){

char name[10];
scanf("%6s",name);
printf("%s\n",name);
// kitne character ka input lena
char name1[10];
scanf("%s",name);
printf("%s\n",name1);


char name2[20];
fgets(name2,sizeof(name2),stdin);
printf("%s",name2);
}
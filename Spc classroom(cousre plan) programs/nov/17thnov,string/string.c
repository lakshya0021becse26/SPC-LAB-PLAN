#include <stdio.h>
#include <string.h>
int main(){


char str[]="lakshya";
printf("%c\n",str[0]);
printf("%s\n",str);


char name1[5]={'a','m','a','n'};
for(int i=0;i<strlen(name1);i++){
    printf("%c",name1[i]);
}
// strlen (ye for length of string)
}
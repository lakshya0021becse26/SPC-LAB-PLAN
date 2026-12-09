#include <stdio.h>
#include <string.h>
int main(){
    char string[100];
    fgets(string,sizeof(string),stdin);
    char space=' ';
    int count=1;
    for(int i=0;i<strlen(string);i++){
        if(space==string[i]){
            count++;
        }
    }
    printf("%d",count);
}
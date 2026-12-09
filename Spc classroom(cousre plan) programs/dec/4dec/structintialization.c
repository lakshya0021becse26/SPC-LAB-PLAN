// intialization of struct
#include <stdio.h>
struct student {
    int rollno;
    char name[30];
    float marks;
}; 
// memory allocation of struct here= 4bytes + 1bytes + 8 bytes =13
int main(){

struct student s1={101,"rahul",90.5};
// MAIN POINT YEH HAIN


 printf("%d\n %s\n %.2f",s1.rollno,s1.name,s1.marks);
return 0;
}
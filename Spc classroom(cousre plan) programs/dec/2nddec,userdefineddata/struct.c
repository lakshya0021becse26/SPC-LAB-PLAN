// user ka name,marks, attendance,roll number store karane hain 
// ab uske liye alag alag variable banane honge
// but userdefined data type seh 1 hi data type banaye usme different and multiple data type store kr lenge

#include <stdio.h>

struct student{
    int rollno;
    float marks;
};
// struct student data type ban gya 
// struct ka name.struct ka member
// ex- s1.rollno

int main(){

struct student s1;
// data type(struct student) variable(s1)
//  s1.rollno=261099;
//  s1.marks=45.56;

scanf("%d %f",&s1.rollno,&s1.marks);

printf(" roll no=%d",s1.rollno);
printf(" marks=%f",s1.marks);


    return 0;
}

// // c program to take input and show ouput using struct(userdefined dataype)
// #include <stdio.h>
// struct student{
//     int rollno;
//     char name[50];
//     float marks;
// }s1,s2;
// int main(){
// scanf("%d %49s %f",&s1.rollno,&s1.name,&s1.marks);

// printf("roll no=%d\n",s1.rollno);
// printf("name=%s\n",s1.name);
// printf("makrs=%.2f",s1.marks);
//     return 0;
// }

#include <stdio.h>
struct employee{
    char name[50];
    char email[50];
    int age;
    char position[50];
    float salary;

}e1;
int main(){
scanf("%49s %49s %49s %d %f",&e1.name,&e1.email,&e1.position,&e1.age,&e1.salary);

printf(" NAME EMAIL AGE POSITION SALARY\n");
printf("%s %s %d %s %f",e1.name,e1.email,e1.age,e1.position,e1.salary);




    return 0;
}


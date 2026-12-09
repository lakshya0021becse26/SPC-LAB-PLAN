#include <stdio.h>
struct address{
    char city[30];
    char state[30];
    int pin;
};
// struct address pura yeh data type hain ,not only struct
struct student{
    int rollno;
    
    char name[30];

    struct address a1;
};

// adress is nested inside student 

int main(){
struct student s1;
printf("Enter your rollno");
scanf("%d",&s1.rollno);

printf("Enter Name");
scanf("%29s",&s1.name);

printf("Enter State");
scanf("%29s",&s1.a1.state);

printf("Enter city");
scanf("%29s",&s1.a1.city);

printf("Enter pin");
scanf("%d",&s1.a1.pin);


printf("\n---STUDENT INFO---\n");
printf("%d\n",s1.rollno);
printf("%29s\n",s1.name);
printf("%29s\n",s1.a1.state);
printf("%29s\n",s1.a1.city);
printf("%d\n",s1.a1.pin);
}
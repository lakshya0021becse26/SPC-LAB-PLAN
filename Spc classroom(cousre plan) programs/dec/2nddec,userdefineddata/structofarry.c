#include <stdio.h>
struct student{
    int rollno;
    float marks;
};



int main(){
struct student s[5];
// array bana diya struct student(data type) ka;

for(int i=0;i<5;i++){
    scanf("%d %f",&s[i].rollno,&s[i].marks);
}

printf("ROLL NO MARKS\n");
for(int i=0;i<5;i++){
    printf("%d %.2f\n",s[i].rollno,s[i].marks);
}
    return 0;
}
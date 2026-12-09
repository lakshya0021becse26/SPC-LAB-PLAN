
// Sorting struct array
#include <stdio.h>
struct student{
    int rollno ;
    char name[50];
    float marks;
};
int main() {

struct student s[5],temp;


for(int i=0;i<5;i++)
{
scanf("%d %49s %f",&s[i].rollno,&s[i].name,&s[i].marks);

}

for(int i=0;i<5;i++)
{
    for(int j=0;j<5-1;i++)
    {
        if(s[j].marks>s[j-1].marks)
        {
temp=s[j];
s[j]=s[j-1];
s[j-1]=temp;
        }
    }
}

for(int i=0;i<5;i++)
{
printf("%d %49s %f",&s[i].rollno,&s[i].name,s[i].marks);
}
    return 0;
}

// PASSING INIVIDUAL MEMBERS TO FUNCTION

// #include <stdio.h>

// struct student{
//     int rollno;
//     float marks;
// };

// void display(int rollno,float marks){
//     printf("rollno: %d\n",rollno);
// printf("marks: %.2f\n",marks);
// }

// int main() {


// struct student s1={101,90.5}; (this is called intalization)
// display (s1.rollno,s1.marks);


//     return 0;
// }

// SECOND
// entire structure passing in function


// void display(struct student s1){
    
// }

// int main(){
// struct student s1={101,90.5};
// // display(s1);



#include <stdio.h>
struct student{
    int rollno;
    float marks;
};

struct student display(struct student s1){


    return s1;
}
int main(){
    struct student s1={101,90.675};
   printf("%d %.2f", display(s1));

}


// #include <stdio.h>
// struct student{
//     int rollno;
//     float marks;
// };

// struct student display(){
// struct student s;
// s.rollno=101;
// s.marks=92.5;

//     return s;
// }
// int main(){
//     struct student s1;
//     s1=display();
 
// return 0;
// }
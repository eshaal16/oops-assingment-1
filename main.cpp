
#include"student.h"
int main() {
    cout << "===== Student Information System Prototype =====" << endl;

    // student 1 Using Default Constructor 
    Student s1;  // default values 
    s1.setName("Ali");
    s1.setAge(20);
    s1.setRollNo(101);
    s1.setGPA(3.8);
    s1.displayInfo();
    s1.displayGrade();

    // student 2 Parameterized Constructor 
    Student s2("Sara", 22, 102, 2.9);
    s2.displayInfo();
    s2.displayGrade();

    // student 3 Another Object (different data) 
    Student s3("John", 19, 103, 1.8);
    s3.displayInfo();
    s3.displayGrade();

    cout << "End of Program " << endl;
    return 0;
}
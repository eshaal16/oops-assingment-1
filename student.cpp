#include"student.h"

// Default constructor  
Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "info, Default constructor called for " << name << endl;
}

// Parameterized constructor  
Student::Student(string n, int a, int r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "info, Parameterized constructor called for " << name << endl;
}

// Destructor 
Student::~Student() {
    cout << "info,Destructor called for " << name << endl;
}

// setter methods 
void Student::setName(string n) {
    name = n;
}
void Student::setAge(int a) {
    age = a;
}
void Student::setRollNo(int r) {
    rollNo = r;
}
void Student::setGPA(double g) {
    gpa = g;
}

//getter methods 
string Student::getName() {
    return name;
}
int Student::getAge() {
    return age;
}
int Student::getRollNo() {
    return rollNo;
}
double Student::getGPA() {
    return gpa;
}

//Other Methods  

// Display Student Information 
void Student::displayInfo() {
    cout << "-----------------------------------------" << endl;
    cout << "Name: " << name
        << " Age: " << age
        << "Roll No: " << rollNo
        << " GPA: " << gpa << endl;
}

// Calculate and Display Grade  
void Student::displayGrade() {
    char grade;
    if (gpa >= 3.7)
        grade = 'A';
    else if (gpa >= 3.0)
        grade = 'B';
    else if (gpa >= 2.0)
        grade = 'C';
    else
        grade = 'F';

    cout << "Grade: " << grade << endl;
}

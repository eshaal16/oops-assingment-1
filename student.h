#include<iostream>
#include<string>
using namespace std;



class Student {
private:
    // Encapsulation 
    string name;
    int age;
    int rollNo;
    double gpa;

public:
    // Constructors  
    Student();                                   // Default constructor 
    Student(string n, int a, int r, double g);   // Parameterized constructor 

    // Destructor 
    ~Student();

    //  Setter methods  
    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGPA(double g);

    //Getter methods  
    string getName();
    int getAge();
    int getRollNo();
    double getGPA();

    //  Member Functions  
    void displayInfo();
    void displayGrade();
};


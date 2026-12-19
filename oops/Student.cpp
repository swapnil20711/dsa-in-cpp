#include <bits/stdc++.h>
using namespace std;

class Student
{
private:
    /* data */
public:
    string name;
    int rollNumber;

    void setDetails(string n, int rollNo)
    {
        name = n;
        rollNumber = rollNo;
    }

    void displayDetails()
    {
        cout << "Name : " << this->name << endl;
        cout << "Roll Number : " << this->rollNumber << endl;
    }
    Student(/* args */);
    ~Student();
};

Student::Student(/* args */)
{
}

Student::~Student()
{
}

// Main function to demonstrate the functionality of the Student class
int main() {

    // Create variables for input
    string name;
    int rollNumber;

    // Read the name as a string input
    getline(cin, name);

    // Read the roll number as an integer input
    cin >> rollNumber;

    // Create an object of the Student class
    Student student;

    // Set the details of the student using the setDetails() method
    student.setDetails(name, rollNumber);

    // Display the student's details using the displayDetails() method
    student.displayDetails();

    return 0;
}
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string fullName;
    int yearsOld;

public:
    Person(string nm = "Unknown", int yr = 0) {
        fullName = nm;
        yearsOld = yr;
    }

    void showPerson() const {
        cout << "Name : " << fullName << endl;
        cout << "Age : " << yearsOld << endl;
    }
};

class Student : virtual public Person {
protected:
    int studentNumber;
    string subject;

public:
    Student(string nm, int yr, int number, string sub)
        : Person(nm, yr) {
        studentNumber = number;
        subject = sub;
    }

    void showStudent() const {
        showPerson();
        cout << "Roll Number : " << studentNumber << endl;
        cout << "Course : " << subject << endl;
    }
};

class Employee : virtual public Person {
protected:
    int staffNumber;
    float pay;

public:
    Employee(string nm, int yr, int number, float p)
        : Person(nm, yr) {
        staffNumber = number;
        pay = p;
    }

    void showEmployee() const {
        showPerson();
        cout << "Employee ID: " << staffNumber << endl;
        cout << "Salary : " << pay << endl;
    }
};

class WorkingStudent : public Student, public Employee {
private:
    int hoursWorked;

public:
    WorkingStudent(string nm, int yr, int number, string sub,
                   int staffNo, float p, int hours)
        : Person(nm, yr),
          Student(nm, yr, number, sub),
          Employee(nm, yr, staffNo, p) {
        hoursWorked = hours;
    }

    void showWorkingStudent() const {
        showPerson();
        cout << "Roll Number : " << studentNumber << endl;
        cout << "Course : " << subject << endl;
        cout << "Employee ID: " << staffNumber << endl;
        cout << "Salary : " << pay << endl;
        cout << "Work Hours : " << hoursWorked << endl;
    }
};

class Base1 {
public:
    void show() {
        cout << "Base1 Show" << endl;
    }

    void display() {
        cout << "Base1 Display" << endl;
    }
};

class Base2 {
public:
    void show() {
        cout << "Base2 Show" << endl;
    }

    void display() {
        cout << "Base2 Display" << endl;
    }
};

class Derived : public Base1, public Base2 {
public:
    void showDerived() {
        cout << "Derived Show" << endl;
    }

    void resolveConflict() {
        Base1::show();
        Base2::show();
        Base1::display();
        Base2::display();
    }
};

int main() {
    WorkingStudent trainee("Bob Johnson", 25, 202, "CS",
                           5001, 45000, 0);

    trainee.showWorkingStudent();

    Derived object;

    object.showDerived();
    object.resolveConflict();

    return 0;
}

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class PersonalDetails {
protected:
    string fullName;
    int years;
    string sex;

public:
    PersonalDetails(string nm = "Unknown", int ag = 0, string gd = "Unknown") {
        fullName = nm;
        years = ag;
        sex = gd;
    }

    void showPersonal() const {
        cout << "Name : " << fullName << endl;
        cout << "Age : " << years << endl;
        cout << "Gender : " << sex << endl;
    }
};

class SalaryDetails {
protected:
    float basePay;
    float extraPay;
    float cutAmount;

public:
    SalaryDetails(float bp = 0, float ep = 0, float ca = 0) {
        basePay = bp;
        extraPay = ep;
        cutAmount = ca;
    }

    float getNetSalary() const {
        return basePay + extraPay - cutAmount;
    }

    void showSalary() const {
        cout << "Basic Salary : " << basePay << endl;
        cout << "Allowances : " << extraPay << endl;
        cout << "Deductions : " << cutAmount << endl;
        cout << "Net Salary : " << getNetSalary() << endl;
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
private:
    int empNumber;
    string division;

public:
    Employee(string nm, int ag, string gd, float bp, float ep, float ca,
             int num, string div)
        : PersonalDetails(nm, ag, gd), SalaryDetails(bp, ep, ca) {
        empNumber = num;
        division = div;
    }

    void showEmployee() const {
        cout << "Employee ID: " << empNumber << endl;
        cout << "Department : " << division << endl;
        showPersonal();
        showSalary();
    }
};

class Shape {
protected:
    string shade;

public:
    Shape(string sh = "Unknown") : shade(sh) {}

    virtual void draw() const = 0;
    virtual float area() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    float radiusValue;

public:
    Circle(string sh, float rad) : Shape(sh), radiusValue(rad) {}

    void draw() const override {
        cout << "Drawing a circle of radius " << radiusValue
             << " with color " << shade << endl;
    }

    float area() const override {
        return 3.14159 * radiusValue * radiusValue;
    }
};

class Rectangle : public Shape {
private:
    float lengthValue;
    float widthValue;

public:
    Rectangle(string sh, float len, float wid)
        : Shape(sh), lengthValue(len), widthValue(wid) {}

    void draw() const override {
        cout << "Drawing a rectangle of " << lengthValue << "x"
             << widthValue << " with color " << shade << endl;
    }

    float area() const override {
        return lengthValue * widthValue;
    }
};

int main() {
    Employee worker("Alice Smith", 30, "Female", 60000, 15000, 5000,
                    1001, "IT");

    worker.showEmployee();

    Circle roundShape("Red", 5);
    Rectangle boxShape("Blue", 10, 6);

    roundShape.draw();
    cout << "Circle Area : " << roundShape.area() << endl;

    boxShape.draw();
    cout << "Rectangle Area : " << boxShape.area() << endl;

    return 0;
}

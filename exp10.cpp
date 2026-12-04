#include <iostream>
#include <cmath>
using namespace std;

class Calculator {
public:
    int add(int x, int y) {
        return x + y;
    }

    double add(double x, double y) {
        return x + y;
    }

    int add(int x, int y, int z) {
        return x + y + z;
    }

    double divide(int x, int y) {
        if (y == 0) {
            cout << "Division by zero !" << endl;
            return 0;
        }
        return (double)x / y;
    }

    double divide(double x, double y) {
        if (y == 0) {
            cout << "Division by zero !" << endl;
            return 0;
        }
        return x / y;
    }
};

class Distance {
private:
    int feetValue;
    int inchValue;

    void normalize() {
        if (inchValue >= 12) {
            feetValue += inchValue / 12;
            inchValue = inchValue % 12;
        }
    }

public:
    Distance(int f = 0, int i = 0)
        : feetValue(f), inchValue(i) {
        normalize();
    }

    Distance operator+(const Distance &d) {
        Distance result;
        result.feetValue = feetValue + d.feetValue;
        result.inchValue = inchValue + d.inchValue;
        result.normalize();
        return result;
    }

    Distance operator-(const Distance &d) {
        int totalInchesFirst = feetValue * 12 + inchValue;
        int totalInchesSecond = d.feetValue * 12 + d.inchValue;

        int difference = totalInchesFirst - totalInchesSecond;

        if (difference < 0) {
            cout << "Negative distance !" << endl;
            return Distance(0, 0);
        }

        return Distance(difference / 12, difference % 12);
    }

    bool operator==(const Distance &d) {
        return (feetValue == d.feetValue &&
                inchValue == d.inchValue);
    }

    friend ostream &operator<<(ostream &out, const Distance &d) {
        out << d.feetValue << " feet "
            << d.inchValue << " inches ";
        return out;
    }

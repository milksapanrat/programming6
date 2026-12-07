
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ---B1---
class Temperature {
private:
    double c;

public:
    Temperature(double c) {
        this->c = c;
    }

    double getC() const {
        return c;
    }

    double toF() const {
        return c * 9 / 5 + 32;
    }
};

void show(const Temperature& t) {
    cout << t.getC() << " C = " << t.toF() << " F" << endl;
}

// ---B2---
class Student {
private:
    string name;
    int score;

public:
    Student(string n, int s) : name(n), score(s) {}

    string getName() const {  // Fix 1: Add const
        return name;
    }

    int getScore() const {    // Fix 2: Add const
        return score;
    }

    char grade() const {
        return getScore() >= 80 ? 'A' : getScore() >= 70 ? 'B' : 'C';
    }
};

void printReport(const Student& s) {
    cout << s.getName() << " " << s.getScore() << " " << s.grade() << endl;
}

void b2() {
    Student a("Ann", 85);
    printReport(a);
    const Student b("Ben", 72);
    printReport(b);
}

// ---B3---
double average(const vector<Student>& list) {
    int total = 0;

    for (const Student& s : list) {
        total += s.getScore();
    }

    return (double)total / list.size();
}

string topName(const vector<Student>& list) {
    const Student* top = &list[0];

    for (const Student& s : list) {
        if (s.getScore() > top->getScore()) {
            top = &s;
        }
    }

    return top->getName();
}

int main() {
    // B1
    cout << "--- B1 ---" << endl;
    Temperature t1(25);
    Temperature t2(-40);

    show(t1);
    show(t2);

    // B2
    cout << "--- B2 ---" << endl;
    b2();

    // B3
    cout << "--- B3 ---" << endl;
    vector<Student> students = {
        Student("Ann", 85),
        Student("Ben", 72),
        Student("Chai", 64)
    };

    cout << average(students) << " " << topName(students) << endl;
    return 0;
}

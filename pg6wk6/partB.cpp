#include <iostream>
#include <string>
using namespace std;

// --- B1 ---

class Machine {
public:
    Machine() {
        cout << "+Machine ";
    }

    ~Machine() {
        cout << "-Machine ";
    }
};

class Battery {
public:
    Battery() {
        cout << "+Battery ";
    }

    ~Battery() {
        cout << "-Battery ";
    }
};

class Robot : public Machine {
private:
    Battery battery;

public:
    Robot() {
        cout << "+Robot" << endl;
    }

    ~Robot() {
        cout << "-Robot ";
    }
};

void b1() {
    // Expected output:
    // +Machine +Battery +Robot
    // -Robot -Battery -Machine

    // Machine is inheritance.
    // Battery is a data member.
    Robot r;
}

// --- B2 ---

class Employee {
private:
    string name;
    int id;

public:
    Employee(string n, int i) : name(n), id(i) {
    }

    string getName() const {
        return name;
    }

    int getId() const {
        return id;
    }
};

class Manager : public Employee {
private:
    int teamSize;

public:
    Manager(string n, int i, int t)
        : Employee(n, i), teamSize(t) {
    }

    void print() const {
        cout << getId() << " "
             << getName() << " leads "
             << teamSize << endl;
    }

    // Manager cannot write name(n) in its initializer list because name is private in Employee. The base class constructor must initialize name.
};

void b2() {
    Manager m("Ploy", 7, 5);
    m.print();
}

int main() {
    cout << "--- B1 ---" << endl;
    b1();

    cout << endl;

    cout << "--- B2 ---" << endl;
    b2();

    return 0;
}

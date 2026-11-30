#include <iostream>
#include <string>
#include <iomanip>

// --- B1 ---
class Rectangle {
private:
    double w;
    double h;

public:
    Rectangle(double w, double h) : w(w), h(h) {}
    
    void print() {
        std::cout << w*h << " " << 2*(w+h) << std::endl;
    }
};

void b1() {
    Rectangle r(4, 5);
    r.print();
}

// --- B2 ---
class Account {
private:
    const std::string accountNo;
    double balance;

public:
    // accountNo must be initialized in the initializer list because
    // const members cannot be assigned values inside the constructor body.
    Account(std::string no, double b) : accountNo(no), balance(b) {
        if (balance < 0) {
            balance = 0;
        }
    }
    void print() {
        std::cout << accountNo << " " << balance << std::endl;
    }
};

void b2() {
    Account a1("001", 500);
    Account a2("002", -100);

    a1.print();
    a2.print();
}

// --- B3 ---
class Time {
private:
    int h;
    int m;

public:
    Time(int h, int m) {
        if (h >= 0 && h <= 23 && m >= 0 && m <= 59) {
            this->h = h;
            this->m = m;
        }
        else {
            this->h = 0;
            this->m = 0;
        }
    }

    Time() : Time(0, 0) {}

    Time(int totalMinutes)
        : Time(totalMinutes / 60, totalMinutes % 60) {}

    void print() {
        std::cout << std::setfill('0')
                  << std::setw(2) << h
                  << ":"
                  << std::setw(2) << m
                  << std::endl;
    }
};

void b3() {
    Time t1;
    Time t2(8, 30);
    Time t3(615);
    Time t4(25, 10);

    t1.print();
    t2.print();
    t3.print();
    t4.print();
}

int main() {
    std::cout << "--- B1 ---" << std::endl;
    b1();

    std::cout << "--- B2 ---" << std::endl;
    b2();

    std::cout << "--- B3 ---" << std::endl;
    b3();

    return 0;
}
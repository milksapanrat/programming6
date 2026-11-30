
#include <iostream>
#include <string>
#include <iomanip>

// --- A1 ---
class Book {
private:
    std::string title;
    std::string author;
    int pages;

public:
    Book() {
        title = "Untitled";
        author = "Unknown";
        pages = 0;
    }

    Book(std::string t, std::string a, int p) {
        title = t;
        author = a;
        pages = p;
    }

    void print() {
        std::cout << title << " by " << author
                  << " (" << pages << " pages)" << std::endl;
    }
};

void a1() {
    Book b1;
    Book b2("C++ Primer", "Lippman", 976);

    b1.print();
    b2.print();
}

// --- A2 ---
class Time {
private:
    int h;
    int m;

public:
    Time(int h = 0, int m = 0) {
        this->h = h;
        this->m = m;
    }

    void print() {
        std::cout << std::setfill('0') << std::setw(2) << h
                  << ":"
                  << std::setw(2) << m << std::endl;
    }
};

void a2() {
    Time t1;
    Time t2(9);
    Time t3(14, 5);

    t1.print();
    t2.print();
    t3.print();
}

// --- A3 ---
class Student {
private:
    std::string name;
    int score = 0;

public:
    // Added default constructor
    Student() {
        name = "-";
        score = 0;
    }

    Student(std::string n, int s) {
        name = n;
        score = s;
    }

    void print() {
        std::cout << name << " " << score << std::endl;
    }
};

void a3() {
    Student a;

    Student b; // Changed because Student b(); declares a function

    Student c("Ann", 85);

    a.print();
    b.print();
    c.print();
}

int main() {
    std::cout << "--- A1 ---" << std::endl;
    a1();

    std::cout << "--- A2 ---" << std::endl;
    a2();

    std::cout << "--- A3 ---" << std::endl;
    a3();

    return 0;
}

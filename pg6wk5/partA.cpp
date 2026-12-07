
#include <iostream>
#include <string>
using namespace std;

// ---A1---
class Player {
private:
    string name;
    int score;

public:
    Player(string name) {
        this->name = name;
        this->score = 0;
    }

    void setScore(int score) {
        this->score = score;
    }

    void print() {
        cout << name << ": " << score << endl;
    }
};

// ---A2---
class Counter {
public:
    bool isSame(Counter& other) {
        return this == &other;
    }
};

// ---A3---
class Order {
private:
    string drink;
    char size;
    int shots;

public:
    Order() {
        drink = "Americano";
        size = 'M';
        shots = 0;
    }

    void print() {
        cout << drink << " (" << size << ") +" 
             << shots << " shots" << endl;
    }

    Order& setDrink(string drink) {
        this->drink = drink;
        return *this;
    }

    Order& setSize(char size) {
        this->size = size;
        return *this;
    }

    Order& addShot() {
        shots++;
        return *this;
    }
    //It would return a copy of the object instead of a reference. Each chained function would work on a temporary copy, so changes might not be stored in the original object o.
};

int main() {
    // A1
    cout << "--- A1 ---" << endl;
    Player p("Mint");
    p.setScore(42);
    p.print();

    // A2
    cout << "--- A2 ---" << endl;
    Counter a, b;
    cout << a.isSame(a) << " " << a.isSame(b) << endl;

    // A3
    cout << "--- A3 ---" << endl;
    Order o;
    o.print();

    o.setDrink("Latte").setSize('L').addShot().addShot();
    o.print();

    return 0;
}

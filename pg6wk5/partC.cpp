#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ---C1---
class Product {
private:
    const string code;
    string name;
    double price;

public:
    Product(string c, string n, double p) : code(c), name(n), price(p) {}
    string getCode() const {
        return code;
    }

    string getName() const {
        return name;
    }

    double getPrice() const {
        return price;
    }

    bool setPrice(double p) {
        if (p <= 0) {
            return false;
        }

        price = p;
        return true;
    }
};

// ---C2---
class Cart {
private:
    vector<Product> items;

public:
    Cart& add(const Product& p) {
        items.push_back(p);
        return *this;
    }

    int count() const {
        return items.size();
    }

    double total() const {
        double sum = 0;

        for (const Product& p : items) {
            sum += p.getPrice();
        }

        return sum;
    }

    void print() const {
        for (const Product& p : items) {
            cout << p.getName() << " " << p.getPrice() << endl;
        }
    }
};

// ---C3---
void printReceipt(const Cart& c) {
    c.print();
    cout << "Total: " << c.total() << endl;

    // c.add(pen); //errorpartC.cpp: In function 'void printReceipt(const Cart&)':
    // partC.cpp:74:11: error: 'pen' was not declared in this scope; did you mean 'fopen'?
    //    74 |     c.add(pen); //error
    //       |           ^~~
    //       |           fopen
}

int main() {
    // C1
    cout << "--- C1 ---" << endl;

    Product p("P01", "Pen", 15);

    cout << p.setPrice(-5) << " " << p.setPrice(12) << endl;
    cout << p.getCode() << " " << p.getName() << " " << p.getPrice() << endl;

    // C2
    cout << "--- C2 ---" << endl;

    Product pen("P01", "Pen", 12);
    Product book("P02", "Notebook", 35);

    Cart cart;
    cart.add(pen).add(book).add(pen);

    cout << cart.count() << " " << cart.total() << endl;

    // C3
    cout << "--- C3 ---" << endl;

    printReceipt(cart);

    return 0;
}

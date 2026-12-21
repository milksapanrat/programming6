#include <iostream>
#include <string>
using namespace std;

// --- A1 ---
class Animal {
private:
    string name;

public:
    void setName(string n) {
        name = n;
    }

    string getName() const {
        return name;
    }
};

class Dog : public Animal {
private:
    string breed;

public:
    void setBreed(string b) {
        breed = b;
    }

    string getBreed() const {
        return breed;
    }
};

class Cat : public Animal {
};

void introduce(const Animal& a) {
    cout << "This is " << a.getName() << endl;
}

void a1() {
    Dog dog;
    dog.setName("Momo");
    dog.setBreed("Shiba");

    Cat cat;
    cat.setName("Tora");

    cout << dog.getName() << " " << dog.getBreed() << endl;

    introduce(dog);
    introduce(cat);

    // Dog can be passed as const Animal& because Dog inherits from Animal. A derived class object can be treated as a base class reference.
}

// --- A2 ---
class Counter {
private:
    int count = 0;

protected:
    void increase(int n) {
        count += n;
    }

public:
    int get() const {
        return count;
    }
};

class StepCounter : public Counter {
public:
    bool walk(int steps) {
        if (steps <= 0) {
            return false;
        }

        increase(steps);
        return true;
    }
};

void a2() {
    StepCounter sc;

    cout << sc.walk(1200) << " "
         << sc.walk(-50) << " "
         << sc.walk(800) << endl;

    cout << sc.get() << endl;

    // sc.increase(100000);
    // Error: increase() is protected within this context. It cannot be accessed directly from outside the class.
    // increase() is protected so derived classes can use it, but outside code cannot call it directly.
    // If public, anyone could change the count. If private, StepCounter could not access it.
}

int main() {
    cout << "--- A1 ---" << endl;
    a1();

    cout << "--- A2 ---" << endl;
    a2();

    return 0;
}

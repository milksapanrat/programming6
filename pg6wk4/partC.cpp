
#include <iostream>
#include <string>

// --- C1 ---
class Greeter {
private:
    std::string name;

public:
    Greeter(std::string n) {
        name = n;
        std::cout << "Hello, " << name << std::endl;
    }

    ~Greeter() {
        std::cout << "Goodbye, " << name << std::endl;
    }
};

void c1() {
    Greeter g("Ann");
    std::cout << "working" << std::endl;
}

// --- C2 ---
class IntBuffer {
private:
    int* data;
    int size;

public:
    IntBuffer(int n) {
        size = n;
        data = new int[size];

        for (int i = 0; i < size; i++) {
            data[i] = 0;
        }
    }

    ~IntBuffer() {
        delete[] data;
        std::cout << "freed " << size << " ints" << std::endl;
    }

    bool set(int i, int v) {
        if (i < 0 || i >= size) {
            return false;
        }

        data[i] = v;
        return true;
    }

    int sum() {
        int total = 0;

        for (int i = 0; i < size; i++) {
            total += data[i];
        }

        return total;
    }
};

void c2() {
    IntBuffer b(5);

    std::cout << b.set(0, 4) << " "
              << b.set(1, 9) << " "
              << b.set(2, 2) << " "
              << b.set(7, 1) << std::endl;

    std::cout << b.sum() << std::endl;
}

// --- C3 ---
void c3() {
    IntBuffer* b = new IntBuffer(3);

    b->set(0, 10);

    std::cout << b->sum() << std::endl;

    delete b;

    std::cout << "after delete" << std::endl;
// Without delete, the destructor would not be called
// and the allocated memory would not be freed, causing a memory leak.
}

int main() {
    std::cout << "--- C1 ---" << std::endl;
    c1();

    std::cout << "--- C2 ---" << std::endl;
    c2();

    std::cout << "--- C3 ---" << std::endl;
    c3();

    return 0;
}

#include <iostream>
using namespace std;

class Wallet {
private:
    int money = 0;
public:
    Wallet& add(int m) {
        money += m;
        return *this;
    }
    int get() const { return money; }
};

int main() {
    Wallet w;
    w.add(100).add(50).add(20);
    cout << w.get() << endl;
    Wallet x = w.add(5).add(5);
    cout << w.get() << " " << x.get() << endl;
}


/*
D1. Complete output (original code):

100
105 110


D2. Explain step by step:

The function returns Wallet instead of Wallet&.
Therefore, it returns a copy of the object.

For w.add(100).add(50).add(20);

1. w.add(100)
   - Changes original w to 100.
   - Returns a copy containing 100.

2. .add(50)
   - Changes the temporary copy to 150.
   - Returns another copy.

3. .add(20)
   - Changes another temporary copy to 170.
   - The returned copy is discarded.

Therefore, original w still contains 100.


D3. Why are w and x different?

For Wallet x = w.add(5).add(5);

1. w.add(5) changes original w from 100 to 105.
2. It returns a copy containing 105.
3. .add(5) changes the copy to 110.
4. The returned copy is assigned to x.

Therefore:
- w = 105
- x = 110

They are different because x receives a copy of w,
not a reference to the original object.


D4. Fix the class by adding ONE character:

Change:

Wallet add(int m)

To:

Wallet& add(int m)

Add & after Wallet to return a reference
to the original object instead of a copy.

Output after the fix:

170
180 180

*/

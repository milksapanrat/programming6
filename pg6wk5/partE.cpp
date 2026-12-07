/*
E1. Why are count(), average() and getCode() marked const,
but addScore() is not?

- count(), average() and getCode() only read data.
  They do not modify the Course object, so they are const.

- addScore() modifies the scores vector by adding a new score.
  Therefore, it cannot be const.


E2. Why does printSummary take const Course&?

- const Course& c:
  Passes the original object by reference without copying.
  It also prevents the function from modifying the object.

- Course c:
  Passes a copy of the object.
  It uses more memory and time because it copies the object.

- Course& c:
  Passes the original object by reference without copying.
  However, the function can modify the original object.

const Course& is a good choice because printSummary
only needs to read the Course data.


E3. What happens if const is removed from count()?

- average() shows an error because it calls count()
  inside a const member function.

- printSummary() shows an error because c is a const Course&
  and cannot call a non-const count() function.

This happens because a const object can only call
const member functions.

Therefore, removing const from count() breaks
other functions that depend on it.


E4. Is const double average() the same as double average() const?

No, they are different.

- const double average():
  The return value is const double.
  It does not make the member function const.

- double average() const:
  The member function cannot modify the object's data.

If we write const double average() instead,
the function is still non-const.

The line that breaks is:

void printSummary(const Course& c)

Because c is a const object and cannot call
a non-const average() function.

The compiler reports an error similar to:

error: passing 'const Course' as 'this' argument
discards qualifiers [-fpermissive]

*/

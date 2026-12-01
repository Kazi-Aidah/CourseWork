#include <iostream>
using namespace std;

class Student {
public:
    int val;

    Student(int x) {
        val = x;
    }
    // Copy constructor
    Student(Student& a) {
        val = a.val;
    }
};

int main() {
    Student a1(20);

    // Creating another object from a1
    Student a2(a1);

  	cout << a2.val;
    return 0;
}

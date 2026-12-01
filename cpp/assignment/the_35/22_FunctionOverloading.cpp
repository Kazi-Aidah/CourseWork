#include <bits/stdc++.h>
using namespace std;

class Student {
public:

    void add(int a, int b) {
        cout << "Integer Sum = " << a + b << endl;
    }

    void add(double a, double b) {
        cout << "Float Sum = " << a + b << endl ;
    }
};

int main() {
    Student ob;

    ob.add(10, 2);
    ob.add(5.3, 6.2);
    return 0;
}

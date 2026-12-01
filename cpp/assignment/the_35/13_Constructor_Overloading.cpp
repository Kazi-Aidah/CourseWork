#include <iostream>
using namespace std;

class Student {
public:
    int id;
    string name;
    double cgpa;

    Student() {
        cout << "Default Constructor" << endl;
    }

    Student(int id , string name)
    {
        this->id = id;
        this->name = name;
    }

    void display1()
    {
        cout << id << " " << name << endl;
    }
    Student(int id , string name, double cgpa)
    {
        this->id = id;
        this->name = name;
        this->cgpa = cgpa;
    }
    void display2()
    {
        cout << id << " " << name << " " << cgpa << endl;
    }

};

int main() {
    Student ob1;

    Student ob2(101, "Prime");
    ob2.display1();

    Student ob3(102, "University", 3.97);
    ob3.display2();
    return 0;
}


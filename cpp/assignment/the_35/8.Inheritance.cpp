#include<iostream>
using namespace std;

class Person
    {
    public:
        int id;
        string name;

        void display1()
        {
            cout << "ID :" << id << endl;
            cout << "Name :" << name << endl;
        }
    };

class Student : public Person
{
public:

    int Age;
    void display2()
        {
            cout << "ID :" << id << endl;
            //cout << "Name :" << name << endl;
            //cout << "Age :" << Age << endl;
            display1();
        }

};

int main()
{
    Student obj;
    obj.id = 101;
    obj.name = "esha";
    obj.Age = 20;

    obj.display2();
}



#include<iostream>
using namespace std;

class Student
{
private:
    int id;
    string name;

public:
    void getData(int a, string b)
    {
        id = a;
        name = b;
    }
    void setData()
    {
        cout << id << " " << name << endl;
    }

};

int main()
{
    Student ob;
    ob.getData(101, "Albatross");
    ob.setData();

}

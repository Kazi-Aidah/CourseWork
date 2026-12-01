#include<iostream>
using namespace std;

class Student
    {
        public:
            int id;
            double cgpa;

            void display()
            {
                cout << id << " " << cgpa << endl;
            }

            Student(int x, double y)
            {
                id = x;
                cgpa = y;
            }
            Student()
            {
                cout << "This is Default Constructor";
            }
    };

int main()
{
    Student alif(101,3.80);
    alif.display();

    Student esha(102,3.90);
    esha.display();

    Student obj;

    return 0;
}






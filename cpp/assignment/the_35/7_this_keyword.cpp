#include<iostream>
using namespace std;

class Student
    {
        public:
            int id;
            double cgpa;

            void input(int id, double cgpa)
            {
                this->id = id;
                this->cgpa = cgpa;
            }

            void display()
            {
                cout << id << " " << cgpa << endl;
            }
    };

int main()
{
    Student alif,esha;

    alif.input(101,3.80);
    alif.display();

    esha.input(102,3.90);
    esha.display();

    return 0;
}





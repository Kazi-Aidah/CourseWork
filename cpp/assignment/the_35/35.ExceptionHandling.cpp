#include<iostream>
using namespace std;

int main()
{
    while(1)
    {
        try
    {
        int num1, num2;
        cin >> num1;
        cin >> num2;

        if(num2==0)
        {
            throw 1;
        }
        double result = (double)num1 / num2;
        cout << "The result is: " << result << endl;
    }
    catch(int a) // catch(...)
    {
        cout << "Divide is not Possible." << endl;
        cout << "Please try again." << endl;
    }
    }
    return 0;
}

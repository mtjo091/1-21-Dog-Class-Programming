// 1-21 Dog Class Program.cpp 

#include <iostream>
#include <string>
using namespace std;

class Animal
{
private:
    // member variables or data member
    string name;
    int age = 0;
    string color;

public:
    // set function
    void setData(string n, int a, string c)
    {
        name = n;
        age = a;
        color = c; // change color from bleed
    }

    // get function
    string getName()
    {
        return name;
    }
    int getAge()
    {
        return age;
    }
    string getColor()
    {
        return color;
    }

    // bark function
    void bark()
    {
        cout << "Woof! Woof!";
    }

    void displayData()
    {
        cout << "*****Dog Object*****" << endl << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Color: " << color << endl;
    }
};
int main()
{
    Animal dog1; // Objects are nothing but variable of type class

    string a;
    int b = 0;
    string c;

    cout << "Enter data for name: ";
    getline(cin, a);
    cout << "Enter data for age: ";
    cin >> b;
    cin.ignore();
    cout << "Enter data for color: ";
    getline(cin, c);

    dog1.setData(a, b, c);
    dog1.displayData();
    dog1.bark();

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

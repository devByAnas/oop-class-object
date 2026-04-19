#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    int age;
    float marks;

    void display()
    {
        cout << "Name  : " << name << endl;
        cout << "Age   : " << age << endl;
        cout << "Marks : " << marks << endl;
        cout << "-------------------------" << endl;
    }
};

int main()
{
    Student s1, s2;

    s1.name = "Ali";
    s1.age = 20;
    s1.marks = 88.5;

    s2.name = "Sara";
    s2.age = 22;
    s2.marks = 92.0;

    s1.display();
    s2.display();

    return 0;
}
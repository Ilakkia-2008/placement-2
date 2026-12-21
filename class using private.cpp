#include <iostream>
#include <string>
using namespace std;
class Student
{
private:
    string name;
    int roll_no;
public:
    void setvalue(int r, string n)
    {
        name = n;
        roll_no = r;
    }
void display()
    {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << roll_no << endl;
    }
};
int main()
{
    Student cp;
    cp.setvalue(1306, "iyra");
    cp.display();
    return 0;
}
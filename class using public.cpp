#include <iostream>
#include <string>
using namespace std;
class Employee
{
public:
    string name;
    int employee_id;
    void display()
    {
        cout << "Hi " << name << endl;
    }
};
int main()
{
    Employee e1;
    e1.name = "sk";
    e1.employee_id =1306;
    e1.display();
    cout << e1.name << endl;
    cout << e1.employee_id << endl;
    return 0;
}
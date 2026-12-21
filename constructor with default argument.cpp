#include <iostream>
#include <string>
using namespace std;
class computer
{
   public:
    string model;
    int year;
computer(string s, int y = 2008)
{
    cout << s << " " << y << endl;
}
};
int main( )
{
 computer c ("LENOVO");
 computer s ("DELL",2009);
    return 0;
}
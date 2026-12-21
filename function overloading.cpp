#include <iostream>
using namespace std;
int square(int a)
{
    return a * a;
}
int square(int a, int b)
{
    return a * a + b * b;
}
float square(float a, float b)
{
    return a * b;
}
int main()
{
    cout << square(5) << endl;
    cout << square(2, 3) << endl;
    cout << square(3.1f, 3.2f) << endl;
    return 0;
}
// program that illustrates about the use of construtor and basic illustration of the basic syntax of the constructor.

#include <iostream>
using namespace std;
class constructor
{
private:
    int x, y, z;

public:
    // use of both default as well as the parameterized constructor.
    constructor(int a = 0, int b = 0, int c = 0) : x(a), y(b), z(c)
    {
        if (a == 0 && b == 0 && c == 0)
        {
            cout << "Default constructor is called.\n Values are:" << x << y << z << endl;
        }
        else
        {
            cout << "Parameterized constructor is called.\n Values are:" << x << y << z << endl;
        }
    }
    // use of copy constructor.
    constructor(constructor &c)
    {
        cout << "copy constuctor is called here.\n";
        this->x = c.x;
        this->y = c.y;
        this->z = c.z;
    }
    void display()
    {
        cout << x << y << z << endl;
    }
};
int main()
{
    int a, b, c;
    cout << "Enter any three numbers:\n";
    cin >> a >> b >> c;
    constructor c2(a, b, c);
    constructor c3(c2);
    c3.display();

    return 0;
}
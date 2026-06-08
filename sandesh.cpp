// Define a class, Vector, which represents either a column vector or a row vector. A column (row) vector is a matrix consisting of a single column (row) of m elements. Let m = 3 in this program. (Use three member variables instead of an array.)

// Overload the unary minus operator to negative all the elements in the vector. For example, if a = [2  -5  6] is a row vector, then -a must return [-2 5 -6].

// Question 2:

// In the class, Vector, defined in Question 1, overload the following operators:

// operator+ (Addition of a row-vector and a column-vector (or vice versa) is not allowed)
// operator- (Subtraction of a row-vector from a column-vector (or vice versa) is not allowed)
// operator<<
// operator>>
// operator+=
// operator==
// operator> (If a and b are two vectors of the same type (either row or column), then a > b if each element in a is greater than the corresponding element in b, i.e. a.x > b.x and a.y > b.y and a.z > b.z)
#include <iostream>
using namespace std;
class Vector
{
private:
    int x, y, z;

public:
    Vector(int a = 0, int b = 0, int c = 0) : x(a), y(b), z(c) {} // private data members-> value initialization.
    Vector operator-()
    {
        x = -x;
        y = -y;
        z = -z;
        return Vector(x,y,z);
    }
    Vector operator+(const Vector &V)const{
        
        return Vector(x+V.x,y+V.y,z+V.z);

    } 
    Vector operator-(const Vector &V)const
    {
        return Vector(x-V.x,y-V.y,z-V.z);
   
    }
    // sum by using assignment operator:
Vector& operator+=(const Vector &v ){
    x+=v.x;
    y+=v.y;
    z+=v.z;
    return *this;

}
    void display()
    {
        cout << "[" << x << "," << y << "," << z << "]" << endl;
    }
};
int main()
{
    int a, b, c;
    cout << "enter the elements of the vector v1: ";
    cin >>a >> b >> c;
    Vector v1(a, b, c);
    cout << "enter the elements of the vector v2: ";
    cin >> a >> b >> c;
    Vector v2(a, b, c);
    // question 2:addition of two vector either row+row or vice-versa.
    Vector v3=v1+v2;
    cout<<"sum of two vectors: ";
    v3.display();
    Vector v4=v1-v2;
    cout<<"difference of two vectors: ";
    v4.display();
    v1+=v2;
    cout<<"using assignment operator for the addition of two vectors: ";
    v1.display();
    // question 1: use of unary operators
    cout << "before of using an unary operator: ";
    v1.display();
    v1 = -v1;
    cout << "after of using an unary operator: ";
    v1.display();
    
    return (0);
}
#include <iostream>
#include "Circle.h"
using namespace std;

void Circle::ShowArea() const
{
    cout << "Square of circle: " << 3.14159 * m_value1 * m_value1 << endl;
}

void Circle::Show() const 
{
    cout << "This is a circle" << endl;
}

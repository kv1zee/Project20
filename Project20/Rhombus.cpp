#include <iostream>
#include "Rhombus.h"
using namespace std;

void Rhombus::ShowArea() const
{
    cout << "Square of rhombus: " << (m_value1 * m_value2) / 2.0 << endl;
}

void Rhombus::Show() const
{
    cout << "This is a rhombus" << endl;
}

#pragma once
#include "Figure.h"

class Rhombus : public Figure
{
public:
    virtual void ShowArea() const override;
    virtual void Show() const override;
};

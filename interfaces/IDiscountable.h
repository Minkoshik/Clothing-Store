#pragma once

class IDiscountable
{
public:
    virtual void applyDiscount(double percent) = 0;
    virtual ~IDiscountable() {}
};
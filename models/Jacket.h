#pragma once

#include "Product.h"
#include "../interfaces/ISellable.h"
#include "../interfaces/IDiscountable.h"
#include "../interfaces/IDeliverable.h"

class Jacket : public Product,
                public ISellable,
                public IDiscountable,
                public IDeliverable
{
public:
    Jacket(string name, int id, double price);

    void showInfo() const override;
    string getType() const override;

    void sell() override;
    void applyDiscount(double percent) override;
    void deliver(const string& address) override;
};
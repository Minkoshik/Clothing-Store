#include "Product.h"

Product::Product(string name, int id, double price)
{
    this->name = name;
    this->id = id;
    this->price = price;
}

int Product::getId() const
{
    return id;
}

string Product::getName() const
{
    return name;
}

double Product::getPrice() const
{
    return price;
}

void Product::setPrice(double price)
{
    this->price = price;
}
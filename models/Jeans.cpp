#include "Jeans.h"

Jeans::Jeans(string name, int id, double price)
    : Product(name, id, price)
{
}

void Jeans::showInfo() const
{
    cout << "Type: Jeans" << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Price: " << price << endl;
}

string Jeans::getType() const
{
    return "Jeans";
}

void Jeans::sell()
{
    cout << name << " sold successfully." << endl;
}

void Jeans::applyDiscount(double percent)
{
    price -= price * percent / 100;
    cout << "Discount applied. New price: " << price << endl;
}

void Jeans::deliver(const string& address)
{
    cout << name << " delivered to " << address << endl;
}
#include "Jacket.h"

Jacket::Jacket(string name, int id, double price)
    : Product(name, id, price)
{
}

void Jacket::showInfo() const
{
    cout << "Type: Jacket" << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Price: " << price << endl;
}

string Jacket::getType() const
{
    return "Jacket";
}

void Jacket::sell()
{
    cout << name << " sold successfully." << endl;
}

void Jacket::applyDiscount(double percent)
{
    price -= price * percent / 100;
    cout << "Discount applied. New price: " << price << endl;
}

void Jacket::deliver(const string& address)
{
    cout << name << " delivered to " << address << endl;
}
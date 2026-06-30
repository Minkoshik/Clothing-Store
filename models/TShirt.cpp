#include "TShirt.h"

TShirt::TShirt(string name, int id, double price)
    : Product(name, id, price)
{
}

void TShirt::showInfo() const
{
    cout << "Type: T-Shirt" << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Price: " << price << endl;
}

string TShirt::getType() const
{
    return "T-Shirt";
}

void TShirt::sell()
{
    cout << name << " sold successfully." << endl;
}

void TShirt::applyDiscount(double percent)
{
    price -= price * percent / 100;
    cout << "Discount applied. New price: " << price << endl;
}

void TShirt::deliver(const string& address)
{
    cout << name << " delivered to " << address << endl;
}
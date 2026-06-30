#include "Shoes.h"

Shoes::Shoes(string name, int id, double price)
    : Product(name, id, price)
{
}

void Shoes::showInfo() const
{
    cout << "Type: Shoes" << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Price: " << price << endl;
}

string Shoes::getType() const
{
    return "Shoes";
}

void Shoes::sell()
{
    cout << name << " sold successfully." << endl;
}

void Shoes::applyDiscount(double percent)
{
    price -= price * percent / 100;
    cout << "Discount applied. New price: " << price << endl;
}

void Shoes::deliver(const string& address)
{
    cout << name << " delivered to " << address << endl;
}
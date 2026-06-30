#pragma once

#include <iostream>
#include <string>

using namespace std;

class Product
{
protected:
    string name;
    int id;
    double price;

public:
    Product(string name, int id, double price);

    virtual void showInfo() const = 0;
    virtual string getType() const = 0;

    int getId() const;
    string getName() const;
    double getPrice() const;

    void setPrice(double price);

    virtual ~Product() {}
};
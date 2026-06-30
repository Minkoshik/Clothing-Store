#pragma once
#include <string>
using namespace std;

class IDeliverable
{
public:
    virtual void deliver(const string& address) = 0;
    virtual ~IDeliverable() {}
};
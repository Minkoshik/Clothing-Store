#pragma once

class ISellable
{
public:
    virtual void sell() = 0;
    virtual ~ISellable() {}
};
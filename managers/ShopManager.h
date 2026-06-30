#pragma once

#include <vector>

#include "../models/Product.h"
#include "../models/TShirt.h"
#include "../models/Jeans.h"
#include "../models/Jacket.h"
#include "../models/Shoes.h"

using namespace std;

class ShopManager
{
private:
    vector<Product*> products;

public:
    void run();

    void showMenu();

    void addProduct();

    void showAllProducts();

    void showProductDetails();

    void sellProduct();

    void applyDiscount();

    void deliverProduct();

    void deleteProduct();

    ~ShopManager();
};
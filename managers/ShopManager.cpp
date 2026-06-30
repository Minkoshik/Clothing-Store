#include "ShopManager.h"
#include <iostream>

using namespace std;

void ShopManager::showMenu()
{
    cout << "\n===== Clothing Store =====\n";
    cout << "1. Add product\n";
    cout << "2. Show all products\n";
    cout << "3. Show product details\n";
    cout << "4. Sell product\n";
    cout << "5. Apply discount\n";
    cout << "6. Deliver product\n";
    cout << "7. Delete product\n";
    cout << "8. Exit\n";
}

void ShopManager::run()
{
    int choice;

    do
    {
        showMenu();

        cout << "Choose: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addProduct();
            break;
        case 2:
            showAllProducts();
            break;
        case 3:
            showProductDetails();
            break;
        case 4:
            sellProduct();
            break;
        case 5:
            applyDiscount();
            break;
        case 6:
            deliverProduct();
            break;
        case 7:
            deleteProduct();
            break;
        case 8:
            cout << "Program finished.\n";
            break;
        default:
            cout << "Wrong choice.\n";
        }

    } while (choice != 8);
}

void ShopManager::addProduct()
{
    int type;
    int id;
    string name;
    double price;

    cout << "1. T-Shirt\n";
    cout << "2. Jeans\n";
    cout << "3. Jacket\n";
    cout << "4. Shoes\n";
    cout << "Choose type: ";
    cin >> type;

    cout << "Name: ";
    cin >> name;

    cout << "ID: ";
    cin >> id;

    cout << "Price: ";
    cin >> price;

    switch (type)
    {
    case 1:
        products.push_back(new TShirt(name, id, price));
        break;
    case 2:
        products.push_back(new Jeans(name, id, price));
        break;
    case 3:
        products.push_back(new Jacket(name, id, price));
        break;
    case 4:
        products.push_back(new Shoes(name, id, price));
        break;
    default:
        cout << "Wrong type.\n";
        return;
    }

    cout << "Product added.\n";
}

void ShopManager::showAllProducts()
{
    if (products.empty())
    {
        cout << "No products.\n";
        return;
    }

    for (int i = 0; i < products.size(); i++)
    {
        cout << i + 1 << ". "
             << products[i]->getType()
             << " - "
             << products[i]->getName()
             << endl;
    }
}

void ShopManager::showProductDetails()
{
    int index;

    showAllProducts();

    cout << "Choose product: ";
    cin >> index;

    if (index < 1 || index > products.size())
    {
        cout << "Wrong index.\n";
        return;
    }

    products[index - 1]->showInfo();
}

void ShopManager::sellProduct()
{
    int index;

    showAllProducts();

    cout << "Choose product: ";
    cin >> index;

    if (index < 1 || index > products.size())
    {
        cout << "Wrong index.\n";
        return;
    }

    ISellable* product = dynamic_cast<ISellable*>(products[index - 1]);

    if (product)
        product->sell();
}

void ShopManager::applyDiscount()
{
    int index;
    double percent;

    showAllProducts();

    cout << "Choose product: ";
    cin >> index;

    if (index < 1 || index > products.size())
    {
        cout << "Wrong index.\n";
        return;
    }

    cout << "Discount (%): ";
    cin >> percent;

    IDiscountable* product = dynamic_cast<IDiscountable*>(products[index - 1]);

    if (product)
        product->applyDiscount(percent);
}

void ShopManager::deliverProduct()
{
    int index;
    string address;

    showAllProducts();

    cout << "Choose product: ";
    cin >> index;

    if (index < 1 || index > products.size())
    {
        cout << "Wrong index.\n";
        return;
    }

    cout << "Address: ";
    cin >> address;

    IDeliverable* product = dynamic_cast<IDeliverable*>(products[index - 1]);

    if (product)
        product->deliver(address);
}

void ShopManager::deleteProduct()
{
    int index;

    showAllProducts();

    cout << "Choose product: ";
    cin >> index;

    if (index < 1 || index > products.size())
    {
        cout << "Wrong index.\n";
        return;
    }

    delete products[index - 1];
    products.erase(products.begin() + index - 1);

    cout << "Product deleted.\n";
}

ShopManager::~ShopManager()
{
    for (Product* product : products)
    {
        delete product;
    }
}
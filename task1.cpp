
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

struct InventoryItem
{
    string itemCode;
    string itemName;
    double cost;
    double sellingPrice;
};

int nextCode = 31203;

InventoryItem insertItem()
{
    InventoryItem item;

    cout << "Enter item name: ";
    cin >> item.itemName;

    cout << "Enter item cost: ";
    cin >> item.cost;

    string prefix = item.itemName.substr(0, 3);

    for (int i = 0; i < prefix.length(); i++)
    {
        prefix[i] = toupper(prefix[i]);
    }

    item.itemCode = prefix + "_" + to_string(nextCode);

    nextCode++;

    item.sellingPrice = item.cost * 1.40;

    return item;
}

void displayStock(const InventoryItem* items)
{
    cout << "\n===== INVENTORY STOCK =====\n";

    for (int i = 0; i < 10; i++)
    {
        cout << "\nItem " << i + 1 << endl;
        cout << "Code: " << items[i].itemCode << endl;
        cout << "Name: " << items[i].itemName << endl;
        cout << "Cost: " << items[i].cost << endl;
        cout << "Selling Price: " << items[i].sellingPrice << endl;
    }
}

int main()
{
    InventoryItem stock[10];

    for (int i = 0; i < 10; i++)
    {
        cout << "\nItem " << i + 1 << endl;
        stock[i] = insertItem();
    }

    displayStock(stock);

    return 0;
}

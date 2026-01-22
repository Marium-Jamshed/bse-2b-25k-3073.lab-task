#include <iostream>
using namespace std;

int main()
{
    int amount;
    cout << "Enter amount in Rs: ";
    cin >> amount;

    int notes;

    notes = amount / 5000;
    if (notes > 0)
        cout << "5000 Rs notes: " << notes << endl;
    amount = amount % 5000;

    notes = amount / 1000;
    if (notes > 0)
        cout << "1000 Rs notes: " << notes << endl;
    amount = amount % 1000;

    notes = amount / 500;
    if (notes > 0)
        cout << "500 Rs notes: " << notes << endl;
    amount = amount % 500;

    notes = amount / 100;
    if (notes > 0)
        cout << "100 Rs notes: " << notes << endl;
    amount = amount % 100;

    notes = amount / 20;
    if (notes > 0)
        cout << "20 Rs notes: " << notes << endl;
    amount = amount % 20;

    notes = amount / 10;
    if (notes > 0)
        cout << "10 Rs notes: " << notes << endl;
    amount = amount % 10;

    notes = amount / 5;
    if (notes > 0)
        cout << "5 Rs notes: " << notes << endl;
    amount = amount % 5;

    notes = amount / 2;
    if (notes > 0)
        cout << "2 Rs notes: " << notes << endl;
    amount = amount % 2;

    notes = amount / 1;
    if (notes > 0)
        cout << "1 Rs notes: " << notes << endl;

    return 0;
}


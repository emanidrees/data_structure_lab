
#include <iostream>
#include <string>
using namespace std;

class Order
{
public:
    int id;
    string customer;
    string product;

    Order()
    {
        id = 0;
        customer = "";
        product = "";
    }

    Order(int i, string c, string p)
    {
        id = i;
        customer = c;
        product = p;
    }
};

class HashTable
{
public:
    Order table[10];
    bool occupied[10];

    HashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            occupied[i] = false;
        }
    }

    void insert(Order o)
    {
        int index = o.id % 10;
        int count = 0;

        while (occupied[index] && count < 10)
        {
            index = (index + 1) % 10;
            count++;
        }

        if (count == 10)
        {
            cout << "Hash Table is Full!" << endl;
            return;
        }

        table[index] = o;
        occupied[index] = true;
    }

    void display()
    {
        cout << "Index\tOrder ID\tCustomer\tProduct" << endl;

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (occupied[i])
            {
                cout << table[i].id << "\t\t"
                     << table[i].customer << "\t\t"
                     << table[i].product;
            }
            else
            {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main()
{
    Order orders[8] = {
        Order(501, "Ali", "Laptop"),
        Order(511, "Ahmed", "Mobile"),
        Order(521, "Sara", "Headphones"),
        Order(506, "Bilal", "Keyboard"),
        Order(516, "Ayesha", "Mouse"),
        Order(526, "Hassan", "Monitor"),
        Order(508, "Fatima", "Printer"),
        Order(518, "Usman", "Tablet")
    };

    HashTable h;

    for (int i = 0; i < 8; i++)
    {
        h.insert(orders[i]);
    }

    h.display();

    return 0;
}

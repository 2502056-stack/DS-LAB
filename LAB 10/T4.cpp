
#include <iostream>
#include <string>
using namespace std;

const int SIZE = 10;

class Order {
public:
    int id;
    string customerName;
    string productName;

    Order() {
        id = -1;
        customerName = "";
        productName = "";
    }
};

class OrderHashTable {
private:
    Order table[SIZE];
    bool occupied[SIZE];

public:
    OrderHashTable() {
        for (int i = 0; i < SIZE; i++) {
            occupied[i] = false;
        }
    }

    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string customer, string product) {
        int index = hashFunction(id);

        while (occupied[index]) {
            index = (index + 1) % SIZE;
        }

        table[index].id = id;
        table[index].customerName = customer;
        table[index].productName = product;

        occupied[index] = true;
    }

    void display() {
        cout << "\nSHOPPING ORDER RECORDS\n";
        cout << "Index\tID\tCustomer Name\tProduct\n";

        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";

            if (occupied[i]) {
                cout << table[i].id << "\t"
                     << table[i].customerName << "\t"
                     << table[i].productName;
            }
            else {
                cout << "EMPTY";
            }

            cout << endl;
        }
    }
};

int main() {
    OrderHashTable shopping;

    shopping.insert(501, "Ali", "Laptop");
    shopping.insert(511, "Ahmed", "Mobile");
    shopping.insert(521, "Sara", "Headphones");
    shopping.insert(506, "Bilal", "Keyboard");
    shopping.insert(516, "Ayesha", "Mouse");
    shopping.insert(526, "Hassan", "Monitor");
    shopping.insert(508, "Fatima", "Printer");
    shopping.insert(518, "Usman", "Tablet");

    shopping.display();

    return 0;
}


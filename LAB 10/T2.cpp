
#include <iostream>
#include <string>
using namespace std;

const int SIZE = 10;

class Book {
public:
    int id;
    string title;
    string author;

    Book() {
        id = -1;
        title = "";
        author = "";
    }
};

class BookHashTable {
private:
    Book table[SIZE];
    bool occupied[SIZE];

public:
    BookHashTable() {
        for (int i = 0; i < SIZE; i++) {
            occupied[i] = false;
        }
    }

    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string title, string author) {
        int index = hashFunction(id);

        while (occupied[index]) {
            index = (index + 1) % SIZE;
        }

        table[index].id = id;
        table[index].title = title;
        table[index].author = author;

        occupied[index] = true;
    }

    void display() {
        cout << "\nLIBRARY BOOK RECORDS\n";
        cout << "Index\tID\tBook Title\t\tAuthor\n";

        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";

            if (occupied[i]) {
                cout << table[i].id << "\t"
                     << table[i].title << "\t"
                     << table[i].author;
            }
            else {
                cout << "EMPTY";
            }

            cout << endl;
        }
    }
};

int main() {
    BookHashTable library;

    library.insert(301, "Data_Structures", "Mark_Allen");
    library.insert(311, "CPP_Programming", "Bjarne");
    library.insert(321, "Database_Systems", "Elmasri");
    library.insert(305, "Computer_Networks", "Tanenbaum");
    library.insert(315, "Operating_Systems", "Galvin");
    library.insert(308, "Artificial_Intelligence", "Russell");

    library.display();

    return 0;
}



#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    Book* next;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        next = NULL;
    }
};

class BookHashTable {
private:
    static const int SIZE = 10;
    Book* table[SIZE];

    int hashFunction(int id) {
        return id % SIZE;
    }

public:
    BookHashTable() {
        for (int i = 0; i < SIZE; i++)
            table[i] = NULL;
    }

    void insert(int id, string title, string author) {
        int index = hashFunction(id);

        if (search(id) != NULL) {
            cout << "Book ID already exists!\n";
            return;
        }

        Book* newBook = new Book(id, title, author);

        newBook->next = table[index];
        table[index] = newBook;

        cout << "Book inserted successfully.\n";
    }

    Book* search(int id) {
        int index = hashFunction(id);
        Book* temp = table[index];

        while (temp != NULL) {
            if (temp->id == id)
                return temp;

            temp = temp->next;
        }

        return NULL;
    }

    void deleteBook(int id) {
        int index = hashFunction(id);

        Book* temp = table[index];
        Book* prev = NULL;

        while (temp != NULL) {
            if (temp->id == id) {
                if (prev == NULL)
                    table[index] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                cout << "Book deleted successfully.\n";
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Book not found!\n";
    }

    void update(int id, string title, string author) {
        Book* b = search(id);

        if (b == NULL) {
            cout << "Book not found!\n";
            return;
        }

        b->title = title;
        b->author = author;

        cout << "Book updated successfully.\n";
    }

    void display() {
        cout << "\n===== LIBRARY HASH TABLE =====\n";

        for (int i = 0; i < SIZE; i++) {
            cout << "Index " << i << ": ";

            Book* temp = table[i];

            while (temp != NULL) {
                cout << "[ID: " << temp->id
                     << ", Title: " << temp->title
                     << ", Author: " << temp->author
                     << "] -> ";

                temp = temp->next;
            }

            cout << "NULL\n";
        }
    }

    ~BookHashTable() {
        for (int i = 0; i < SIZE; i++) {
            Book* temp = table[i];

            while (temp != NULL) {
                Book* nextNode = temp->next;
                delete temp;
                temp = nextNode;
            }
        }
    }
};

int main() {
    BookHashTable library;
    library.insert(201, "C++ Basics", "Bjarne");
    library.insert(211, "Data Structures", "Mark");
    library.insert(221, "OOP Concepts", "Robert");
    library.insert(202, "Database", "John");
    library.insert(212, "Operating System", "William");
    library.insert(222, "Computer Networks", "James");
    library.insert(203, "Algorithms", "Thomas");

    library.display();

    cout << "\nSearching Book ID 211:\n";

    Book* b = library.search(211);

    if (b != NULL)
        cout << "Book Found: " << b->title << endl;
    else
        cout << "Book not found.\n";

    library.display();
    cout << "\nUpdating Book ID 221:\n";
    library.update(221, "Advanced OOP", "Robert Martin");

    library.display();
    cout << "\nDeleting Book ID 212:\n";
    library.deleteBook(212);

    library.display();

    cout << "\nAdding new book:\n";
    library.insert(232, "Python Programming", "David");

    library.display();

    return 0;
}


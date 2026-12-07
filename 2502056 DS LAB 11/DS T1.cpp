
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int id;
    string name;
    string department;
    Student* next;

    Student(int i, string n, string d) {
        id = i;
        name = n;
        department = d;
        next = NULL;
    }
};

class StudentHashTable {
private:
    static const int SIZE = 10;
    Student* table[SIZE];

    int hashFunction(int id) {
        return id % SIZE;
    }

public:
    StudentHashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = NULL;
        }
    }

    void insert(int id, string name, string department) {
        int index = hashFunction(id);

        if (search(id) != NULL) {
            cout << "Student ID already exists!\n";
            return;
        }

        Student* newStudent =
            new Student(id, name, department);

        newStudent->next = table[index];
        table[index] = newStudent;

        cout << "Student inserted successfully.\n";
    }

    Student* search(int id) {
        int index = hashFunction(id);
        Student* temp = table[index];

        while (temp != NULL) {
            if (temp->id == id)
                return temp;

            temp = temp->next;
        }

        return NULL;
    }

    void deleteStudent(int id) {
        int index = hashFunction(id);
        Student* temp = table[index];
        Student* prev = NULL;

        while (temp != NULL) {
            if (temp->id == id) {
                if (prev == NULL)
                    table[index] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                cout << "Student deleted successfully.\n";
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Student not found!\n";
    }

    void update(int id, string name, string department) {
        Student* s = search(id);

        if (s == NULL) {
            cout << "Student not found!\n";
            return;
        }

        s->name = name;
        s->department = department;

        cout << "Student updated successfully.\n";
    }

    void display() {
        cout << "\n===== STUDENT HASH TABLE =====\n";

        for (int i = 0; i < SIZE; i++) {
            cout << "Index " << i << ": ";

            Student* temp = table[i];
            int count = 0;

            while (temp != NULL) {
                cout << "[ID: " << temp->id
                     << ", Name: " << temp->name
                     << ", Department: " << temp->department
                     << "] -> ";

                count++;
                temp = temp->next;
            }

            cout << "NULL";
            cout << " | Total Students: " << count << endl;
        }
    }

    ~StudentHashTable() {
        for (int i = 0; i < SIZE; i++) {
            Student* temp = table[i];

            while (temp != NULL) {
                Student* nextNode = temp->next;
                delete temp;
                temp = nextNode;
            }
        }
    }
};

int main() {
    StudentHashTable university;

    university.insert(105, "Ali", "CS");
    university.insert(115, "Ahmed", "IT");
    university.insert(125, "Sara", "SE");
    university.insert(135, "Ayesha", "CS");
    university.insert(106, "Usman", "IT");
    university.insert(116, "Hassan", "SE");
    university.insert(126, "Fatima", "CS");

    university.display();
    cout << "\nSearching Student ID 115:\n";
    Student* s = university.search(115);

    if (s != NULL)
        cout << "Found: " << s->name << endl;
    else
        cout << "Student not found.\n";
    cout << "\nUpdating Student ID 125:\n";
    university.update(125, "Sara Khan", "Computer Science");
    university.display();

    cout << "\nDeleting Student ID 135:\n";
    university.deleteStudent(135);
    university.display();

    cout << "\nAdding a new student:\n";
    university.insert(145, "Zain", "AI");
    university.display();

    return 0;
}


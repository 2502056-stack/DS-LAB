
#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    int id;
    string name;
    double salary;
    Employee* next;

    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
        next = NULL;
    }
};

class EmployeeHashTable {
private:
    static const int SIZE = 10;
    Employee* table[SIZE];

    int hashFunction(int id) {
        return id % SIZE;
    }

public:
    EmployeeHashTable() {
        for (int i = 0; i < SIZE; i++)
            table[i] = NULL;
    }

    void insert(int id, string name, double salary) {
        int index = hashFunction(id);

        if (search(id) != NULL) {
            cout << "Employee ID already exists!\n";
            return;
        }

        Employee* newEmployee =
            new Employee(id, name, salary);

        newEmployee->next = table[index];
        table[index] = newEmployee;

        cout << "Employee inserted successfully.\n";
    }

    Employee* search(int id) {
        int index = hashFunction(id);
        Employee* temp = table[index];

        while (temp != NULL) {
            if (temp->id == id)
                return temp;

            temp = temp->next;
        }

        return NULL;
    }

    void deleteEmployee(int id) {
        int index = hashFunction(id);

        Employee* temp = table[index];
        Employee* prev = NULL;

        while (temp != NULL) {
            if (temp->id == id) {
                if (prev == NULL)
                    table[index] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                cout << "Employee deleted successfully.\n";
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Employee not found!\n";
    }

    void update(int id, string name, double salary) {
        Employee* e = search(id);

        if (e == NULL) {
            cout << "Employee not found!\n";
            return;
        }

        e->name = name;
        e->salary = salary;

        cout << "Employee updated successfully.\n";
    }

    void display() {
        cout << "\n===== EMPLOYEE HASH TABLE =====\n";

        for (int i = 0; i < SIZE; i++) {
            cout << "Index " << i << ": ";

            Employee* temp = table[i];

            while (temp != NULL) {
                cout << "[ID: " << temp->id
                     << ", Name: " << temp->name
                     << ", Salary: " << temp->salary
                     << "] -> ";

                temp = temp->next;
            }

            cout << "NULL\n";
        }
    }

    ~EmployeeHashTable() {
        for (int i = 0; i < SIZE; i++) {
            Employee* temp = table[i];

            while (temp != NULL) {
                Employee* nextNode = temp->next;
                delete temp;
                temp = nextNode;
            }
        }
    }
};

int main() {
    EmployeeHashTable company;
    company.insert(301, "Ali", 50000);
    company.insert(311, "Ahmed", 55000);
    company.insert(321, "Sara", 60000);
    company.insert(302, "Usman", 45000);
    company.insert(312, "Ayesha", 65000);
    company.insert(322, "Hassan", 70000);

    company.display();
    cout << "\nSearching Employee ID 311:\n";

    Employee* e = company.search(311);

    if (e != NULL)
        cout << "Employee Found: " << e->name << endl;
    else
        cout << "Employee not found.\n";

    cout << "\nUpdating Employee ID 321:\n";
    company.update(321, "Sara Khan", 75000);

    company.display();
    cout << "\nDeleting Employee ID 312:\n";
    company.deleteEmployee(312);

    company.display();

    cout << "\nAdding new employee:\n";
    company.insert(332, "Zain", 80000);

    company.display();

    return 0;
}


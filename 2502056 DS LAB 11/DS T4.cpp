
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name;
    int age;
    string doctor;
    Patient* next;

    Patient(int i, string n, int a, string d) {
        id = i;
        name = n;
        age = a;
        doctor = d;
        next = NULL;
    }
};

class PatientHashTable {
private:
    static const int SIZE = 10;
    Patient* table[SIZE];

    int hashFunction(int id) {
        return id % SIZE;
    }

public:
    PatientHashTable() {
        for (int i = 0; i < SIZE; i++)
            table[i] = NULL;
    }

    void insert(int id, string name, int age, string doctor) {
        int index = hashFunction(id);

        if (search(id) != NULL) {
            cout << "Patient ID already exists!\n";
            return;
        }

        Patient* newPatient =
            new Patient(id, name, age, doctor);

        newPatient->next = table[index];
        table[index] = newPatient;

        cout << "Patient inserted successfully.\n";
    }

    Patient* search(int id) {
        int index = hashFunction(id);
        Patient* temp = table[index];

        while (temp != NULL) {
            if (temp->id == id)
                return temp;

            temp = temp->next;
        }

        return NULL;
    }

    void deletePatient(int id) {
        int index = hashFunction(id);

        Patient* temp = table[index];
        Patient* prev = NULL;

        while (temp != NULL) {
            if (temp->id == id) {
                if (prev == NULL)
                    table[index] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                cout << "Patient deleted successfully.\n";
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Patient not found!\n";
    }

    void update(int id, string name, int age, string doctor) {
        Patient* p = search(id);

        if (p == NULL) {
            cout << "Patient not found!\n";
            return;
        }

        p->name = name;
        p->age = age;
        p->doctor = doctor;

        cout << "Patient updated successfully.\n";
    }

    void display() {
        cout << "\n===== HOSPITAL HASH TABLE =====\n";

        for (int i = 0; i < SIZE; i++) {
            cout << "Index " << i << ": ";

            Patient* temp = table[i];

            while (temp != NULL) {
                cout << "[ID: " << temp->id
                     << ", Name: " << temp->name
                     << ", Age: " << temp->age
                     << ", Doctor: " << temp->doctor
                     << "] -> ";

                temp = temp->next;
            }

            cout << "NULL\n";
        }
    }

    ~PatientHashTable() {
        for (int i = 0; i < SIZE; i++) {
            Patient* temp = table[i];

            while (temp != NULL) {
                Patient* nextNode = temp->next;
                delete temp;
                temp = nextNode;
            }
        }
    }
};

int main() {
    PatientHashTable hospital;

    hospital.insert(401, "Ali", 25, "Dr. Ahmed");
    hospital.insert(411, "Sara", 30, "Dr. Khan");
    hospital.insert(421, "Usman", 35, "Dr. Ali");
    hospital.insert(402, "Ayesha", 28, "Dr. Hassan");
    hospital.insert(412, "Hassan", 40, "Dr. Ahmed");
    hospital.insert(422, "Fatima", 32, "Dr. Khan");
    hospital.insert(403, "Zain", 22, "Dr. Ali");

    hospital.display();

    cout << "\nSearching Patient ID 411:\n";

    Patient* p = hospital.search(411);

    if (p != NULL)
        cout << "Patient Found: " << p->name << endl;
    else
        cout << "Patient not found.\n";

    cout << "\nUpdating Patient ID 421:\n";

    hospital.update(421, "Usman Khan", 36, "Dr. Sarah");

    hospital.display();
    cout << "\nDeleting Patient ID 412:\n";

    hospital.deletePatient(412);

    hospital.display();

    cout << "\nAdding new patient:\n";

    hospital.insert(432, "Bilal", 29, "Dr. Ahmed");

    hospital.display();

    return 0;
}


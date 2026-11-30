
#include <iostream>
#include <string>
using namespace std;

const int SIZE = 10;

class Patient {
public:
    int id;
    string name;
    string disease;

    Patient() {
        id = -1;
        name = "";
        disease = "";
    }
};

class PatientHashTable {
private:
    Patient table[SIZE];
    bool occupied[SIZE];

public:
    PatientHashTable() {
        for (int i = 0; i < SIZE; i++) {
            occupied[i] = false;
        }
    }

    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string name, string disease) {
        int index = hashFunction(id);

        while (occupied[index]) {
            index = (index + 1) % SIZE;
        }

        table[index].id = id;
        table[index].name = name;
        table[index].disease = disease;

        occupied[index] = true;
    }

    void display() {
        cout << "\nHOSPITAL PATIENT RECORDS\n";
        cout << "Index\tID\tName\tDisease\n";

        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";

            if (occupied[i]) {
                cout << table[i].id << "\t"
                     << table[i].name << "\t"
                     << table[i].disease;
            }
            else {
                cout << "EMPTY";
            }

            cout << endl;
        }
    }
};

int main() {
    PatientHashTable hospital;

    hospital.insert(201, "Ahmed", "Fever");
    hospital.insert(211, "Sara", "Flu");
    hospital.insert(221, "Ali", "Diabetes");
    hospital.insert(205, "Hassan", "Allergy");
    hospital.insert(215, "Ayesha", "Asthma");
    hospital.insert(208, "Bilal", "Fever");

    hospital.display();

    return 0;
}


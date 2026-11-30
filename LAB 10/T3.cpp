
#include <iostream>
#include <string>
using namespace std;

const int SIZE = 10;

class Course {
public:
    int id;
    string studentName;
    string courseCode;

    Course() {
        id = -1;
        studentName = "";
        courseCode = "";
    }
};

class CourseHashTable {
private:
    Course table[SIZE];
    bool occupied[SIZE];

public:
    CourseHashTable() {
        for (int i = 0; i < SIZE; i++) {
            occupied[i] = false;
        }
    }

    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string name, string code) {
        int index = hashFunction(id);

        while (occupied[index]) {
            index = (index + 1) % SIZE;
        }

        table[index].id = id;
        table[index].studentName = name;
        table[index].courseCode = code;

        occupied[index] = true;
    }

    void display() {
        cout << "\nCOURSE REGISTRATION RECORDS\n";
        cout << "Index\tID\tStudent Name\tCourse Code\n";

        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";

            if (occupied[i]) {
                cout << table[i].id << "\t"
                     << table[i].studentName << "\t"
                     << table[i].courseCode;
            }
            else {
                cout << "EMPTY";
            }

            cout << endl;
        }
    }
};

int main() {
    CourseHashTable university;

    university.insert(401, "Usman", "CS101");
    university.insert(411, "Fatima", "AI201");
    university.insert(421, "Hamza", "SE301");
    university.insert(406, "Zain", "CS102");
    university.insert(416, "Maryam", "AI202");
    university.insert(426, "Hassan", "SE302");
    university.insert(408, "Ayesha", "CS103");

    university.display();

    return 0;
}


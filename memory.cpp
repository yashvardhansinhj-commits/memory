#include <iostream>
#include <vector>
using namespace std;

template <class T>
class Student {
private:
    T id;
    string name;

public:
  
    Student(T i, string n) {
        id = i;
        name = n;
    }

    void display() const {
        cout << "ID: " << id << ", Name: " << name << endl;
    }

    T getId() const {
        return id;
    }
};

int main() {
    vector<Student<int>> students;

    int choice, id;
    string name;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin >> name;

            students.push_back(Student<int>(id, name));
            cout << "Student Added Successfully!\n";
            break;

        case 2:
            cout << "\n--- Student List ---\n";
            for (const auto &s : students) {
                s.display();
            }
            break;

        case 3: {
            cout << "Enter ID to remove: ";
            cin >> id;

            bool found = false;
            for (auto it = students.begin(); it != students.end(); ++it) {
                if (it->getId() == id) {
                    students.erase(it);
                    cout << "Student Removed Successfully!\n";
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Student not found!\n";
            }
            break;
        }

        case 4: {
            cout << "Enter ID to search: ";
            cin >> id;

            bool found = false;
            for (const auto &s : students) {
                if (s.getId() == id) {
                    cout << "Student Found:\n";
                    s.display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Student not found!\n";
            }
            break;
        }

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
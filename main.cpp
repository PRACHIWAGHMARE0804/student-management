#include <iostream>
#include <vector>
using namespace std;

struct Student {
    int id;
    string name;
};

vector<Student> students;

// Add Student
void addStudent() {
    Student s;
    cout << "Enter ID: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin >> s.name;
    students.push_back(s);
    cout << "Student Added!\n";
}

// Display Students
void displayStudents() {
    for (auto s : students) {
        cout << "ID: " << s.id << " Name: " << s.name << endl;
    }
}

// Search Student
void searchStudent() {
    int id;
    cout << "Enter ID to search: ";
    cin >> id;

    for (auto s : students) {
        if (s.id == id) {
            cout << "Found: " << s.name << endl;
            return;
        }
    }
    cout << "Student not found!\n";
}

// Delete Student
void deleteStudent() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            students.erase(students.begin() + i);
            cout << "Deleted successfully!\n";
            return;
        }
    }
    cout << "Student not found!\n";
}

int main() {
    int choice;
cout << "Welcome to Student Management System\n";
   // Updated by Prachi
do {
        cout << "\n1.Add 2.Display 3.Search 4.Delete 5.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
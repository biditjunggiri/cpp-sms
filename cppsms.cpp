#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Student class
class Student {
private:
    int id;
    string name;
    int age;
    string dept;
    static int nextId; // to auto-generate IDs

public:
    // Constructor
    Student(string n, int a, string d) {
        id = ++nextId;
        name = n;
        age = a;
        dept = d;
    }

    // Getters
    int getId() { return id; }
    string getName() { return name; }
    int getAge() { return age; }
    string getDept() { return dept; }

    // Display student info
    void display() {
        cout << "ID: " << id
             << " | Name: " << name
             << " | Age: " << age
             << " | Dept: " << dept << endl;
    }
};
int Student::nextId = 0; // initialize static member

// Student Manager class
class StudentManager {
private:
    vector<Student> students;

public:
    void addStudent() {
        string name, dept;
        int age;

        cout << "Enter name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter age: ";
        cin >> age;

        cout << "Enter department: ";
        cin.ignore();
        getline(cin, dept);

        students.push_back(Student(name, age, dept));
        cout << "Student added successfully!\n";
    }

    void listStudents() {
        if (students.empty()) {
            cout << "No students found.\n";
            return;
        }
        cout << "\n--- Student List ---\n";
        for (auto &s : students) {
            s.display();
        }
    }
};

int main() {
    StudentManager manager;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. List Students\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: manager.addStudent(); break;
            case 2: manager.listStudents(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
#include <iostream>
#include <string>
using namespace std;

class Teacher {
private:
    string name;

public:
    explicit Teacher(const string& teacherName) : name(teacherName) {}

    const string& getName() const {
        return name;
    }
};

class Department {
private:
    string name;
    Teacher& head;

public:
    Department(const string& departmentName, Teacher& departmentHead)
        : name(departmentName), head(departmentHead) {}

    void showDetails() const {
        cout << "Department: " << name << endl;
        cout << "Head: " << head.getName() << endl;
    }
};

int main() {
    Teacher teacher("Dr. Ahmed");
    Department department("Computer Science", teacher);

    department.showDetails();
    return 0;
}
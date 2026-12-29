#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;

public:
    explicit Student(const string& studentName) : name(studentName) {}

    const string& getName() const {
        return name;
    }
};

class Teacher {
private:
    string name;

public:
    explicit Teacher(const string& teacherName) : name(teacherName) {}

    void teach(const Student& student) const {
        cout << name << " is teaching " << student.getName() << "." << endl;
    }
};

int main() {
    Student student("Ali");
    Teacher teacher("Ms. Sara");

    teacher.teach(student);
    return 0;
}
#include <iostream>
#include <string>

class Person {
protected:
    std::string name;

public:
    Person(const std::string& name) : name(name) {}

    virtual void display() {
        std::cout << "Name: " << name << std::endl;
    }
};

class Student : public Person {
private:
    std::string course;
    int marks;
    int year;

public:
    Student(const std::string& name, const std::string& course, int marks, int year)
        : Person(name), course(course), marks(marks), year(year) {}

    void display() override {
        Person::display();
        std::cout << "Course: " << course << std::endl;
        std::cout << "Marks: " << marks << std::endl;
        std::cout << "Year: " << year << std::endl;
    }
};

class Employee : public Person {
private:
    std::string department;
    double salary;

public:
    Employee(const std::string& name, const std::string& department, double salary)
        : Person(name), department(department), salary(salary) {}

    void display() override {
        Person::display();
        std::cout << "Department: " << department << std::endl;
        std::cout << "Salary: " << salary << std::endl;
    }
};

int main() {
    std::string name, course, department;
    int marks, year;
    double salary;

    std::cout << "Enter name: ";
    std::cin >> name;

    std::cout << "Enter course: ";
    std::cin >> course;

    std::cout << "Enter marks: ";
    std::cin >> marks;

    std::cout << "Enter year: ";
    std::cin >> year;

    std::cout << "Enter department: ";
    std::cin >> department;

    std::cout << "Enter salary: ";
    std::cin >> salary;

    Person* person1 = new Person(name);
    Person* person2 = new Student(name, course, marks, year);
    Person* person3 = new Employee(name, department, salary);

    person1->display();
    std::cout << std::endl;

    person2->display();
    std::cout << std::endl;

    person3->display();
    std::cout << std::endl;

    delete person1;
    delete person2;
    delete person3;

    return 0;
}
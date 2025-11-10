#include "Employee.h"

int Employee::count = 0; // count initialize 0 because to start count from accurately from first
const string Employee::companyName = "TechSolutions";

// Constructor (Initializer List)
Employee::Employee(string n, int i, float s) : name(n), id(i) {
    salary = new float(s); // dymanic memory allocation
    count++;
}

// Copy Constructor (Deep Copy)
Employee::Employee(const Employee& obj) {
    name = obj.name;
    id = obj.id;
    salary = new float(*obj.salary);
    count++;
}

// Destructor
Employee::~Employee() {
    delete salary;
    count--;
}

// Setter using this pointer
void Employee::setSalary(float s) {
    *(this->salary) = s;
}

// Const display function
void Employee::display() const {
    cout << "Company: " << companyName << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Salary: " << *salary << endl;
    cout << endl;
}

// implement Static function
void Employee::showCount() {
    cout << "Total Employees: " << count << endl;
}

// Returning the object
Employee Employee::createBonusEmployee() {
    Employee temp("BonusEmployee", 999, *salary + 1000);
    return temp;
}

#include "Employee.h"


// Function to show object as argument
void showPerformance(Employee e) {
    cout << "Performance Record:\n";
    e.display();
}

int main() {
    // Dynamic object
    Employee* e1 = new Employee("Ali", 101, 50000);
    e1->display();
    Employee::showCount();

    // There is a Deep Copy using Copy Constructor
    Employee e2 = *e1;
    cout << "\nAfter Deep Copy:\n";
    e2.display();

    // Modifying original salary to show deep copy difference
    e1->setSalary(60000);
    cout << "\nAfter Modifying Original Salary:\n";
    e1->display();
    e2.display(); 

    // Passing object as argument
    showPerformance(*e1);

    // Returning the object from the function
    Employee e3 = e1->createBonusEmployee();
    cout << "\nReturned (Bonus) Employee:\n";
    e3.display();

    Employee::showCount();

    delete e1; // deleting dynamic object after execution to free the memory
    Employee::showCount();

    return 0;
}

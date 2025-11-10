#pragma once

#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    float* salary;

    static int count;                // static member
    static const string companyName; // constant static member

public:
    Employee(string n, int i, float s);     // Create Constructor with parameters
    Employee(const Employee& obj);          // Create Copy Constructor (Deep Copy)
    ~Employee();                            // create Destructor 

    void setSalary(float s);                // Setter
    void display() const;                   // Const display function

    static void showCount();                // Static function

    Employee createBonusEmployee();         // create Function for returning object
};
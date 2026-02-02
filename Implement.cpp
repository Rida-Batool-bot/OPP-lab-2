
#include "employee.h"

void Employee::get_data() {
    cout << "Enter employee name: ";
    cin >> name;
    cout << "Eter salary; ";

    cin >> salary;
    cout << "Enter tax percentage: ";
    cin >> taxPercentage;
}

double Employee::Salary_after_tax() {
    return salary - (salary * taxPercentage / 100);
}

void Employee::update_tax_percentage() {
    cout << "Enter new tax percentage: ";
    cin >> taxPercentage;
}

void Employee::showData() {
    cout << "Employee Information:";
    cout << "Name: " << name << endl;
    cout << "salary before tax: " << salary << endl;

    cout << "tax Percentage; " << taxPercentage << "%" << endl;
    cout << "salary after tax: " << Salary_after_tax() << endl;
}

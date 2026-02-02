#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    double taxPercentage;

public:
    void get_data() {
        cout << "Enter employee name: ";
        cin >> name;

        cout << "Enter monthly salary: ";
        cin >> salary;

        cout << "Enter tax percentage: ";
        cin >> taxPercentage;
    }

    double Salary_after_tax() {
        double taxAmount = salary * taxPercentage / 100;
        double remainingSalary = salary - taxAmount;
        return remainingSalary;
    }

    void update_tax_percentage() {
        cout << "enter new tax percentage: ";
        cin >> taxPercentage;

        double taxAmount = salary * taxPercentage / 100;
        double remainingSalary = salary - taxAmount;

        cout << "   updated salary amount after tax; " << remainingSalary << endl;
    }

    void showData() {
        cout << "Employee name: " << name << endl;
        cout << "Salaary after tax: " << Salary_after_tax() << endl;
    }
};

int main() {
    Employee e;

    e.get_data();
    cout << endl;

    e.showData();
    cout << endl;

    e.update_tax_percentage();

    return 0;
}

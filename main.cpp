
#include "employee.h"

int main() {
    
    Employee e1, e2, e3;

    cout << "add details for Employee 1"<< endl;
    e1.get_data();

    cout << "Enter details for Employee 2 ";
    e2.get_data();

    cout << " Enter details for Employee 3 ";
    e3.get_data();

    // Show their info
    cout << " Showing Employee 1 "  <<endl;
    e1.showData();

    cout << "Showing Employee 2 "<<endl;
    e2.showData();

    cout << "Showing Employee 3 "<< endl ;
    e3.showData();

    return 0;
}

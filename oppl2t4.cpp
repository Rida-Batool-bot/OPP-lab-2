#include <iostream>
using namespace std;

class StationeryShop {
private:
    string items[50];
    double prices[50];
    int count;

public:
    StationeryShop() {
        count = 0;
    }

    void addItem() {
        cout << "enter item name: ";
        cin >> items[count];

        cout << "enter item price: ";
        cin >> prices[count];

        count++;
        cout << "item added in " << endl;
    }

    void showItems() {
        if (count == 0) {
            cout << "Nno items available." << endl;
        } else {
            for (int i = 0; i < count; i++) {
                cout << i + 1 << ". " << items[i] << endl;
            }
        }
    }

    void editPrice() {
        int choice;
        showItems();

        cout << "Select item number to edit price: ";
        cin >> choice;

        if (choice >= 1 && choice <= count) {
            cout << "Enter new price: ";
            cin >> prices[choice - 1];
            cout << "Price updated." << endl;
        } else {
            cout << "Invalid choice." << endl;
        }
    }

    void viewAllItems() {
        if (count == 0) {
            cout << "no items found" << endl;
        } else {
            for (int i = 0; i < count; i++) {
                cout << items[i] << "  Rs " << prices[i] << endl;
            }
        }
    }

    void generateReceipt() {
        string itemName;
        int quantity;
        double total = 0;
        char more;

        cout << "makiing receipt" << endl;

        do {
            cout << "enter item name: ";
            cin >> itemName;

            cout << "enter quantity: ";
            cin >> quantity;

            for (int i = 0; i < count; i++) {
                if (items[i] == itemName) {
                    double cost = prices[i] * quantity;
                    cout << itemName << " x " << quantity << " = Rs " << cost << endl;
                    total = total + cost;
                }
            }

            cout << "add more items? enter y for yes n ofr no: ";
            cin >> more;

        } while (more == 'y');

        cout << "Total Bill: Rs " << total << endl;
    }
};

int main() {
    StationeryShop shop;
    int choice;

    do {
        cout << endl;
        cout << "1. add item" << endl;
        cout << "2. show items" << endl;
        cout << "3. eidt item price" << endl;
        cout << "4. View items with prices " << endl;
        cout << "5. receipt" << endl;
        cout << "6. Exit" << endl;
        cout << "enter your choice: ";
        cin >> choice;

        if (choice == 1)
            shop.addItem();
        else if (choice == 2)
            shop.showItems();
        else if (choice == 3)
            shop.editPrice();
        else if (choice == 4)
            shop.viewAllItems();
        else if (choice == 5)
            shop.generateReceipt();
        else if (choice == 6)
            cout << "exiting " << endl;
        else
            cout << "Invalid choice." << endl;

    } while (choice != 6);

    return 0;
}

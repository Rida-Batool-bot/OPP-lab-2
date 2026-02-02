#include <iostream>
using namespace std;

class WaterBottle {
private:
    string company;
    string color;
    double capacityLiters;
    int capacityMilliLiters;

public:
    void setCompany(string c) {
        company = c;
    }

    void setColor(string c) {
        color = c;
    }

    void setCapacity(int ml) {
        capacityMilliLiters = ml;
        capacityLiters = ml / 1000.0;
    }

    string getCompany() {
        return company;
    }

    string getColor() {
        return color;
    }

    double getCapacityLiters() {
        return capacityLiters;
    }

    int getCapacityMilliLiters() {
        return capacityMilliLiters;
    }

    void drinkWater() {
        int drank;
        cout << "Enter amount of water drank (in ml): ";
        cin >> drank;

        if (drank > capacityMilliLiters) {
            capacityMilliLiters = 0;
        } else {
            capacityMilliLiters = capacityMilliLiters - drank;
        }

        capacityLiters = capacityMilliLiters / 1000.0;
    }
};

int main() {
    WaterBottle bottle;
    string company, color;
    int capacity;

    cout << "Eter bottle company : ";
    cin >> company;

    cout << "enter bottle color   : ";
    
    cin >> color;

    cout << "enter water capacity i ml ";
    cin >> capacity;

    bottle.setCompany(company);
    bottle.setColor(color);
    bottle.setCapacity(capacity);

    bottle.drinkWater();

    cout << endl;
    cout << "bottle company: " << bottle.getCompany() << endl;

    
cout << "bottle color: " << bottle.getColor() << endl;
    cout << "remaineing water in ml: " << bottle.getCapacityMilliLiters() << endl;
         cout << "remaineing water in liters: " << bottle.getCapacityLiters() << endl;

    return 0;
}

#include <iostream>
using namespace std;

class BoardMarker {
private:
    string company;
    string color;
    bool refillable;
    bool inkEmpty;

public:
    void setCompany(string c) {
        company = c;
    }

    void setColor(string c) {
        color = c;
    }

    void setRefillable(bool r) {
        refillable = r;
    }

    void setInkEmpty(bool i) {
        inkEmpty = i;
    }

    void write() {
        if (inkEmpty == true) {
            cout << "Cannot write because ink is empty." << endl;
        } else {
            cout << "Writing with the marker." << endl;
        }
    }

    void refill() {
        if (refillable == true) {
            inkEmpty = false;
            cout << "Marker has been refilled." << endl;
        } else {
            cout << "This marker cannot be refilled." << endl;
        }
    }
};

int main() {
    BoardMarker m1, m2, m3;
    string company, color;
    bool refillable, inkEmpty;

    for (int i = 1; i <= 3; i++) {
        cout << "Enter details for marker " << i << endl;

        cout << "Company: ";
        cin >> company;

        cout << "Color: ";
        cin >> color;

        cout << "Refillable (1 for yes, 0 for no): ";
        cin >> refillable;

        cout << "Ink empty (1 for yes, 0 for no): ";
        cin >> inkEmpty;

        if (i == 1) {
            m1.setCompany(company);
            m1.setColor(color);
            m1.setRefillable(refillable);
            m1.setInkEmpty(inkEmpty);

            m1.write();
            m1.refill();
            m1.write();
        }

        if (i == 2) {
            m2.setCompany(company);
            m2.setColor(color);
            m2.setRefillable(refillable);
            m2.setInkEmpty(inkEmpty);

            m2.write();
            m2.refill();
            m2.write();
        }

        if (i == 3) {
            m3.setCompany(company);
            m3.setColor(color);
            m3.setRefillable(refillable);
            m3.setInkEmpty(inkEmpty);

            m3.write();
            m3.refill();
            m3.write();
        }

        cout << endl;
    }

    return 0;
}

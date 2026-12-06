#include <iostream>
using namespace std;

int checkBattery(int level) {
    if (level >= 20) {
        return 1;
    }
    return 0;
}

int main() {
    int battery = 75;

    if (checkBattery(battery)) {
        cout << "Battery is healthy" << endl;
    } else {
        cout << "Battery is low" << endl;
    }

    return 0;
}
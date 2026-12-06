#include <cassert>

int checkBattery(int level) {
    if (level >= 20) {
        return 1;
    }
    return 0;
}

int main() {
    assert(checkBattery(75) == 1);
    assert(checkBattery(20) == 1);
    assert(checkBattery(10) == 0);

    return 0;
}
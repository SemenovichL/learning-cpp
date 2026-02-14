#include <iostream>

int main() {

    double mass;
    double speed;
    double energy;
    double efficiency;
    double EffectiveEnergy;

    std :: cout << "Enter mass (kg):";
    std :: cin >> mass;

    std :: cout << "Enter speed (m/s):";
    std :: cin >> speed;

    std :: cout << "Enter efficiency (0 to 1):";
    std :: cin >> efficiency;

    if (efficiency < 0 || efficiency > 1) {
        std :: cout << "Error: efficiency must be between 0 and 1" << std :: endl;
        return 1;
    }

    std :: cout << "Effective energy: "
                << 0.5 * efficiency * mass * speed * speed
                << " Joules" << std :: endl;

    return 0;
}
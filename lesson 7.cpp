#include <iostream>

int main() {

    double efficiency;
    double mass;
    double speed;

    std :: cout << "Enter mass (kg)";
    std :: cin >> mass;

    std :: cout << "Enter speed (m/s)";
    std :: cin >> speed;

    if (speed < 0) {
        std :: cout << "Error: speed can't be negative" << std :: endl;
        return 1;
    }

    std :: cout << "Enter efficiency (0 to 1)";
    std :: cin >> efficiency;

    if (efficiency < 0 || efficiency > 1) {
            std :: cout << "Error: efficiency must be between 0 and 1" << std :: endl;
            return 1;
    }

    double energy = mass * speed * speed * 0.5 ;
    double EffectiveEnergy = energy * efficiency;

    std :: cout << "Effective Energy: "
                << EffectiveEnergy
    << " Joules" << std :: endl;

    return 0;
}
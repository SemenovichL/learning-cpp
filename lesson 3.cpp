#include <iostream>

int main() {

    double mass;
    double speed;
    double efficiency;
    double energy;
    double EffectiveEnergy;

    std :: cout << "Enter robot mass (kg)";
    std :: cin >> mass;

    std :: cout << "Enter robot speed (m/s)";
    std :: cin >> speed;

    std :: cout << "Enter robot efficiency (0 to 1)";
    std :: cin >> efficiency;

    energy = 0.5 * mass * speed * speed;

    EffectiveEnergy = efficiency * energy;

    std :: cout << "Kinetic energy of the robot:" << energy << "Joules" << std :: endl;
    std :: cout << "Effective kinetic energy:" << EffectiveEnergy << "Joules" << std :: endl;

    return 0;
}
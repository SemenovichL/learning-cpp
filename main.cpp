#include <iostream>

int main() {

    double mass;
    double speed;
    double energy;

    std :: cout << "Enter mass (kg)";
    std :: cin >> mass;

    std :: cout << "Enter robot speed (m/s)";
    std :: cin >> speed;

    energy = 0.5 * mass * speed * speed;

    std :: cout << "Kinetic energy of the robot: " << energy << "Joules" <<std :: endl;

    return 0;
}
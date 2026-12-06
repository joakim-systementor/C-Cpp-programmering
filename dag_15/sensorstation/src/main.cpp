#include "station.hpp"

#include <iostream>
#include <memory>

int main(void) {
    Station station;

    station.add(std::make_unique<TemperatureSensor>("Kontor", 21.5));
    station.add(std::make_unique<DoorSensor>("Ytterdörr", false));
    station.add(std::make_unique<TemperatureSensor>("Serverrum", 27.8));

    std::cout << "Alla sensorer" << std::endl;
    station.print_all(std::cout);

    const Sensor* found{station.find("Serverrum")};
    if (found != nullptr) {
        std::cout << "\nSökresultat" << std::endl;
        print_sensor(*found, std::cout);
    }

    return 0;
}


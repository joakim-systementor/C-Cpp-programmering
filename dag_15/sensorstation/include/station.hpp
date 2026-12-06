#ifndef STATION_HPP
#define STATION_HPP

#include "sensor.hpp"

#include <memory>
#include <ostream>
#include <string>
#include <vector>

class Station {
public:
    void add(std::unique_ptr<Sensor> sensor);
    void print_all(std::ostream& output) const;
    const Sensor* find(const std::string& name) const;

private:
    std::vector<std::unique_ptr<Sensor>> sensors_;
};

void print_sensor(const Sensor& sensor, std::ostream& output);

#endif


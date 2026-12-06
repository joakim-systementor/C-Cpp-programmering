#include "station.hpp"

#include <utility>

void Station::add(std::unique_ptr<Sensor> sensor) {
    // TODO: Flytta pekaren till sensors_ med std::move.
    (void)sensor;
}

void Station::print_all(std::ostream& output) const {
    // TODO: Iterera över sensors_ och anropa print_sensor() för varje objekt.
    (void)output;
}

const Sensor* Station::find(const std::string& name) const {
    // TODO: Sök efter rätt namn och returnera sensor.get() vid träff.
    (void)name;
    return nullptr;
}

void print_sensor(const Sensor& sensor, std::ostream& output) {
    output << sensor.name() << ": " << sensor.reading() << std::endl;
}

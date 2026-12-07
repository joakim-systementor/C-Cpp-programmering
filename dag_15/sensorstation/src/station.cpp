#include "station.hpp"

#include <utility>

void Station::add(std::unique_ptr<Sensor> sensor) {
    // TODO: Flytta pekaren till sensors_ med std::move.
    sensors_.push_back(std::move(sensor));
}

void Station::print_all(std::ostream& output) const {
    // TODO: Iterera över sensors_ och anropa print_sensor() för varje objekt.
    for (const auto& sensor : sensors_) {
        print_sensor(*sensor, output);
    }
}

const Sensor* Station::find(const std::string& name) const {
    // TODO: Sök efter rätt namn och returnera sensor.get() vid träff.
    for (const auto& sensor : sensors_) {
        if (sensor->name() == name) {
            return sensor.get();
        }
    }

    return nullptr;
}

void print_sensor(const Sensor& sensor, std::ostream& output) {
    output << sensor.name() << ": " << sensor.reading() << std::endl;
}

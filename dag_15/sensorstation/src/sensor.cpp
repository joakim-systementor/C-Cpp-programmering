#include "sensor.hpp"

#include <sstream>
#include <utility>

Sensor::Sensor(std::string name) : name_{std::move(name)} {}

const std::string& Sensor::name() const {
    return name_;
}

TemperatureSensor::TemperatureSensor(std::string name, double temperature)
    : Sensor{std::move(name)}, temperature_{temperature} {}

std::string TemperatureSensor::reading() const {
    // TODO: Formatera temperaturen och enheten C med std::ostringstream.
    std::ostringstream text;
    text << temperature_ << " grader C";
    return text.str();
}

DoorSensor::DoorSensor(std::string name, bool open)
    : Sensor{std::move(name)}, open_{open} {}

std::string DoorSensor::reading() const {
    // TODO: Returnera "Öppen" eller "Stängd" beroende på open_.
    return open_ ? "Öppen" : "Stängd";
}

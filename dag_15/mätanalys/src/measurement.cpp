#include "measurement.hpp"

#include <utility>

Measurement::Measurement(std::string sensor_name, double value)
    : sensor_name_{std::move(sensor_name)}, value_{value} {}

const std::string& Measurement::sensor_name() const {
    return sensor_name_;
}

double Measurement::value() const {
    return value_;
}


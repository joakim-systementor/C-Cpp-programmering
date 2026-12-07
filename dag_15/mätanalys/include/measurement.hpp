#ifndef MEASUREMENT_HPP
#define MEASUREMENT_HPP

#include <string>

class Measurement {
public:
    Measurement(std::string sensor_name, double value);

    const std::string& sensor_name() const;
    double value() const;

private:
    std::string sensor_name_;
    double value_;
};

#endif


#ifndef SENSOR_HPP
#define SENSOR_HPP

#include <string>

class Sensor {
public:
    explicit Sensor(std::string name);
    virtual ~Sensor() = default;

    const std::string& name() const;
    virtual std::string reading() const = 0;

private:
    std::string name_;
};

class TemperatureSensor : public Sensor {
public:
    TemperatureSensor(std::string name, double temperature);
    std::string reading() const override;

private:
    double temperature_;
};

class DoorSensor : public Sensor {
public:
    DoorSensor(std::string name, bool open);
    std::string reading() const override;

private:
    bool open_;
};

#endif


#include "rule.hpp"

#include <sstream>

MinimumRule::MinimumRule(double minimum) : minimum_{minimum} {}

bool MinimumRule::is_broken(const Measurement& measurement) const {
    // TODO: Kontrollera om värdet ligger under minimum_.
    (void)measurement;
    return false;
}

std::string MinimumRule::message() const {
    std::ostringstream text;
    text << "under miniminivån " << minimum_;
    return text.str();
}

MaximumRule::MaximumRule(double maximum) : maximum_{maximum} {}

bool MaximumRule::is_broken(const Measurement& measurement) const {
    // TODO: Kontrollera om värdet ligger över maximum_.
    (void)measurement;
    return false;
}

std::string MaximumRule::message() const {
    std::ostringstream text;
    text << "över maximinivån " << maximum_;
    return text.str();
}

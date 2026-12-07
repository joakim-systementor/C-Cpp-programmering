#ifndef RULE_HPP
#define RULE_HPP

#include "measurement.hpp"

#include <string>

class Rule {
public:
    virtual ~Rule() = default;
    virtual bool is_broken(const Measurement& measurement) const = 0;
    virtual std::string message() const = 0;
};

class MinimumRule : public Rule {
public:
    explicit MinimumRule(double minimum);
    bool is_broken(const Measurement& measurement) const override;
    std::string message() const override;

private:
    double minimum_;
};

class MaximumRule : public Rule {
public:
    explicit MaximumRule(double maximum);
    bool is_broken(const Measurement& measurement) const override;
    std::string message() const override;

private:
    double maximum_;
};

#endif


#ifndef ANALYZER_HPP
#define ANALYZER_HPP

#include "measurement.hpp"
#include "rule.hpp"

#include <memory>
#include <ostream>
#include <string>
#include <vector>

class Analyzer {
public:
    void add_rule(std::unique_ptr<Rule> rule);
    void analyze(const std::vector<Measurement>& measurements,
                 std::ostream& output) const;

private:
    std::vector<std::unique_ptr<Rule>> rules_;
};

std::vector<Measurement> load_measurements(const std::string& filename);

#endif


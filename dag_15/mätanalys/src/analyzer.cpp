#include "analyzer.hpp"

#include <fstream>
#include <sstream>
#include <stdexcept>
#include <utility>

void Analyzer::add_rule(std::unique_ptr<Rule> rule) {
    // TODO: Flytta regeln till rules_ med std::move.
    (void)rule;
}

void Analyzer::analyze(const std::vector<Measurement>& measurements,
                       std::ostream& output) const {
    // TODO: Loopa över mätningarna och kontrollera varje regel.
    // Skriv " - OK" om ingen regel bryts.
    (void)measurements;
    (void)output;
}

std::vector<Measurement> load_measurements(const std::string& filename) {
    std::ifstream input{filename};
    if (!input) {
        // TODO: Kasta std::runtime_error med filnamnet i meddelandet.
        return {};
    }

    std::vector<Measurement> measurements;
    std::string line;
    int line_number{0};

    while (std::getline(input, line)) {
        ++line_number;

        if (line.empty()) {
            continue;
        }

        std::istringstream parser{line};
        std::string name;
        double value;

        if (!(parser >> name >> value)) {
            // TODO: Kasta std::invalid_argument med radnumret i meddelandet.
            continue;
        }

        measurements.emplace_back(name, value);
    }

    (void)line_number;
    return measurements;
}

#include "analyzer.hpp"

#include <exception>
#include <iostream>
#include <memory>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Användning: ./measurement_analysis.exe FILNAMN" << std::endl;
        return 1;
    }

    try {
        std::vector<Measurement> measurements{load_measurements(argv[1])};

        Analyzer analyzer;
        analyzer.add_rule(std::make_unique<MinimumRule>(-20.0));
        analyzer.add_rule(std::make_unique<MaximumRule>(30.0));
        analyzer.analyze(measurements, std::cout);
    } catch (const std::exception& error) {
        std::cerr << "Fel: " << error.what() << std::endl;
        return 2;
    }

    return 0;
}


#include <iostream>

int main(void) {
    int values[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11};

    for (int i{0}; i < 11; ++i) {
        std::cout << "values[" << i << "]: " << values[i] << std::endl;
    }

    // For-range loop - OBS tappar index, men vi kan slänga in en hjälpvariabel om vi absolut behöver skriva ut index
    for (auto value : values) {
        std::cout << "Value: " << value << std::endl;
    }

    return 0;
}

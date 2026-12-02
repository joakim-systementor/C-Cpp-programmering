/*
referens
using - typalias
funktionsöverlagring
operatoröverlagring
*/
#include <iostream>

class Reading {
private:
    int value_;
    
public:
    Reading(int tmp) : value_{tmp} {};

    int get(void) const {
        return value_;
    }

    Reading operator+(const int other) {
        return Reading{value_ + other};
    }

    Reading operator+(const Reading& other) const {
        return Reading{value_ + other.value_};
    }

    Reading& operator++(void) {
        value_++;
        return *this;
    }

    Reading& operator+=(const Reading& other) {
        value_ += other.value_;
        return *this;
    }

    // operator<< ?
    /*friend std::ostream& operator<<(std::ostream& os, const Reading& reading) {
        return os << reading.value_;
    }*/
};

// Det andra sättet att deklarera operator<<
std::ostream& operator<<(std::ostream& os, const Reading& reading) {
    return os << reading.get();
}

void add5(int& value) {
    value += 5;
}

void add5(int& val1, int& val2) {
    val1 += 5;
    val2 += 5;
}

int main(void) {
    using MyInt = int;
    MyInt value{2};
    int other_value{10};
    int& new_value{value};
    Reading reading1{20};
    Reading reading2{30};
    Reading result_int = reading1 + 50;
    Reading result_reading = reading1 + reading2;
    reading2 += reading1;

    add5(new_value);
    add5(value, other_value);

    std::cout << value << ' ' << other_value << ' ' << reading1 << ' ' << ++reading2
              << ' ' << result_int << ' ' << result_reading << std::endl;

    return 0;
}

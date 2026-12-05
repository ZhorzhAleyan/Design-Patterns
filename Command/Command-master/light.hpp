#pragma once

#include <iostream>

class Light {
public:
    void turnOn() const {
        std::cout << "Light is on\n";
    }

    void turnOff() const {
        std::cout << "Light is off\n";
    }
};

#include "WeatherStation.h"

#include <iostream>

class Display : public Observer {
public:
    explicit Display(const char* name) : name_(name) {}

    void update(double temperature) override {
        std::cout << name_ << " display: " << temperature << " C\n";
    }

private:
    const char* name_;
};

int main() {
    WeatherStation station;
    Display phone("Phone");
    Display window("Window");

    station.attach(phone);
    station.attach(window);
    station.setTemperature(21.5);

    station.detach(window);
    station.setTemperature(23.0);
}

#include "WeatherStation.h"

#include <algorithm>

void WeatherStation::attach(Observer& observer) {
    observers_.push_back(&observer);
}

void WeatherStation::detach(Observer& observer) {
    std::erase(observers_, &observer);
}

void WeatherStation::setTemperature(double temperature) {
    temperature_ = temperature;
    notifyObservers();
}

void WeatherStation::notifyObservers() const {
    for (auto* observer : observers_) {
        observer->update(temperature_);
    }
}

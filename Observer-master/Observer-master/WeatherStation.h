#pragma once

#include "Observer.h"

#include <vector>

class WeatherStation {
public:
    void attach(Observer& observer);
    void detach(Observer& observer);
    void setTemperature(double temperature);

private:
    void notifyObservers() const;

    double temperature_ = 0.0;
    std::vector<Observer*> observers_;
};

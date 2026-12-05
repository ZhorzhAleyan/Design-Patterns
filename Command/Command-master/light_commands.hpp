#pragma once

#include "command.hpp"
#include "light.hpp"

class TurnOnLightCommand final : public Command {
public:
    explicit TurnOnLightCommand(Light& light) : light_(light) {}

    void execute() override {
        light_.turnOn();
    }

private:
    Light& light_;
};

class TurnOffLightCommand final : public Command {
public:
    explicit TurnOffLightCommand(Light& light) : light_(light) {}

    void execute() override {
        light_.turnOff();
    }

private:
    Light& light_;
};

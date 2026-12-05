#pragma once

class Observer {
public:
    virtual ~Observer() = default;
    virtual void update(double temperature) = 0;
};

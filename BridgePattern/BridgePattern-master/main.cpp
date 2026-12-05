#include <iostream>
#include <memory>
#include <utility>

class Device {
public:
    virtual ~Device() = default;
    virtual void powerOn() = 0;
    virtual void setVolume(int volume) = 0;
};

class Television : public Device {
public:
    void powerOn() override { std::cout << "TV is on\n"; }
    void setVolume(int volume) override {
        std::cout << "TV volume: " << volume << '\n';
    }
};

class Radio : public Device {
public:
    void powerOn() override { std::cout << "Radio is on\n"; }
    void setVolume(int volume) override {
        std::cout << "Radio volume: " << volume << '\n';
    }
};

class Remote {
public:
    explicit Remote(std::shared_ptr<Device> device) : device_(std::move(device)) {}
    virtual ~Remote() = default;

    virtual void turnOn() { device_->powerOn(); }
    virtual void volumeUp() {
        volume_ += 10;
        device_->setVolume(volume_);
    }

protected:
    std::shared_ptr<Device> device_;
    int volume_ = 20;
};

class AdvancedRemote : public Remote {
public:
    using Remote::Remote;

    void mute() {
        volume_ = 0;
        device_->setVolume(volume_);
    }
};

int main() {
    Remote tvRemote(std::make_shared<Television>());
    tvRemote.turnOn();
    tvRemote.volumeUp();

    AdvancedRemote radioRemote(std::make_shared<Radio>());
    radioRemote.turnOn();
    radioRemote.mute();
}

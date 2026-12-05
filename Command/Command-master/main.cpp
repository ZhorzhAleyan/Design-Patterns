#include "light_commands.hpp"

class RemoteControl {
public:
    explicit RemoteControl(Command& command) : command_(&command) {}

    void setCommand(Command& command) {
        command_ = &command;
    }

    void pressButton() {
        command_->execute();
    }

private:
    Command* command_;
};

int main() {
    Light livingRoomLight;
    TurnOnLightCommand turnOn{livingRoomLight};
    TurnOffLightCommand turnOff{livingRoomLight};

    RemoteControl remote{turnOn};
    remote.pressButton();

    remote.setCommand(turnOff);
    remote.pressButton();
}

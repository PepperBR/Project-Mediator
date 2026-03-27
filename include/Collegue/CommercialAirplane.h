#pragma once
#include "Collegue/Airplane.h"
#include <iostream>
#include "Mediator/AirTrafficControlTower.h"
// Concrete Colleague
class CommercialAirplane : public Airplane {
private:
    AirTrafficControlTower* mediator;

public:
    CommercialAirplane(AirTrafficControlTower* mediator) : mediator(mediator) {}

    void requestTakeoff() override {
        mediator->requestTakeoff(this);
    }

    void requestLanding() override {
        mediator->requestLanding(this);
    }

    void notifyAirTrafficControl(const std::string& message) override {
        std::cout << "Commercial Airplane: " << message << std::endl;
    }
};
#pragma once
#include "Collegue/Airplane.h"
#include "Mediator/AirTrafficControlTower.h"
#include <iostream>
#include <string>

// Concrete Colleague
class CommercialAirplane : public Airplane {
private:
    AirTrafficControlTower* mediator;

public:
    CommercialAirplane(AirTrafficControlTower* mediator);
    void requestTakeoff() override;
    void requestLanding() override;
    void notifyAirTrafficControl(const std::string& message) override;
};
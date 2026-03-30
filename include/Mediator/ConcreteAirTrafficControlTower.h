#pragma once
#include "Mediator/AirTrafficControlTower.h"
#include "Collegue/Airplane.h"
// Concrete Mediator
class ConcreteAirTrafficControlTower : public AirTrafficControlTower{
public:
    void requestTakeoff(Airplane* airplane) override;
    void requestLanding(Airplane* airplane) override;
};

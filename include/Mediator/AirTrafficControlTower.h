#pragma once
#include <iostream>
#include "Collegue/Airplane.h"
// Mediator Interface
class AirTrafficControlTower {
public:
    virtual void requestTakeoff(Airplane* airplane) = 0;
    virtual void requestLanding(Airplane* airplane) = 0;
    virtual ~AirTrafficControlTower() = default;
};
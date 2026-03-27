#pragma once
#include "Mediator/AirportControlerTower.h"
// Concrete Mediator
class AirportControlTower : public AirTrafficControlTower {
public:
    void requestTakeoff(Airplane* airplane) override {
        // Logic for coordinating takeoff
        airplane->notifyAirTrafficControl("Requesting takeoff clearance.");
    }

    void requestLanding(Airplane* airplane) override {
        // Logic for coordinating landing
        airplane->notifyAirTrafficControl("Requesting landing clearance.");
    }
};

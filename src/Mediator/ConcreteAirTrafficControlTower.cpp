#include "Mediator/ConcreteAirTrafficControlTower.h"

void ConcreteAirTrafficControlTower::requestTakeoff(Airplane* airplane)
{
    airplane->notifyAirTrafficControl("Requesting takeoff clearance.");
}

void ConcreteAirTrafficControlTower::requestLanding(Airplane* airplane)
{
    airplane->notifyAirTrafficControl("Requesting landing clearance.");
}
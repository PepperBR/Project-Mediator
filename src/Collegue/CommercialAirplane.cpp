#include "Collegue/CommercialAirplane.h"
#include <iostream>
#include <string>

CommercialAirplane::CommercialAirplane(AirTrafficControlTower* mediator)
    : mediator(mediator)
{}

void CommercialAirplane::requestTakeoff()
{
    mediator->requestTakeoff(this);
}

void CommercialAirplane::requestLanding()
{
    mediator->requestLanding(this);
}

void CommercialAirplane::notifyAirTrafficControl(const std::string& message)
{
    std::cout << "Commercial Airplane: " << message << std::endl;
}
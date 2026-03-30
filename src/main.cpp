#include <iostream>
#include <string>
#include "Collegue/Airplane.h"
#include "Collegue/CommercialAirplane.h"
#include "Mediator/ConcreteAirTrafficControlTower.h"

// Main class
int main() {
    ConcreteAirTrafficControlTower* controlTower = new ConcreteAirTrafficControlTower();

    Airplane* airplane1 = new CommercialAirplane(controlTower);
    Airplane* airplane2 = new CommercialAirplane(controlTower);

    airplane1->requestTakeoff();
    airplane2->requestLanding();

    delete controlTower;
    delete airplane1;
    delete airplane2;

    return 0;
}
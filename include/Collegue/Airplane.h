#pragma once
#include <string>
//Colleague Interface
class Airplane {
public:
    virtual void requestTakeoff() = 0;
    virtual void requestLanding() = 0;
    virtual void notifyAirTrafficControl(const std::string& message) = 0;
    virtual ~Airplane() = default;
};

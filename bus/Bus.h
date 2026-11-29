#pragma once
#include <string>
#include <list>

struct Bus {
    std::string num;
    std::string driver;
    std::string route;
};

class BusFleet {
private:
    std::list<Bus> inPark;
    std::list<Bus> onRoute;

public:
    void addBus();
    void departToRoute();
    void returnToPark();
    void printPark();
    void printRoute();
};
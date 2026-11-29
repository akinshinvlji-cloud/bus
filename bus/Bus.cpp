#include "Bus.h"
#include <iostream>

void BusFleet::addBus() {
    Bus b;
    std::cout << "Номер автобуса: ";
    std::cin >> b.num;
    std::cout << "ФИО водителя: ";
    std::cin.ignore();
    std::getline(std::cin, b.driver);
    std::cout << "Номер маршрута: ";
    std::cin >> b.route;

    inPark.push_back(b);
    std::cout << "Автобус добавлен в парк.\n";
}

void BusFleet::departToRoute() {
    std::string target;
    std::cout << "Введите номер автобуса для выезда: ";
    std::cin >> target;

    for (auto it = inPark.begin(); it != inPark.end(); ++it) {
        if (it->num == target) {
            onRoute.push_back(*it); 
            inPark.erase(it);       
            std::cout << "Автобус " << target << " выехал на маршрут.\n";
            return;
        }
    }
    std::cout << "Ошибка: автобус не найден в парке.\n";
}

void BusFleet::returnToPark() {
    std::string target;
    std::cout << "Введите номер автобуса для возврата: ";
    std::cin >> target;

    // Ищем автобус на маршруте
    for (auto it = onRoute.begin(); it != onRoute.end(); ++it) {
        if (it->num == target) {
            inPark.push_back(*it);
            onRoute.erase(it);
            std::cout << "Автобус " << target << " вернулся в парк.\n";
            return;
        }
    }
    std::cout << "Ошибка: автобус не найден на маршруте.\n";
}

void BusFleet::printPark() {
    std::cout << "\n--- В парке ---\n";
    if (inPark.empty()) {
        std::cout << "Парк пуст.\n";
    }
    else {
        for (auto it = inPark.begin(); it != inPark.end(); ++it) {
            std::cout << "№" << it->num << " | Водитель: " << it->driver << " | Маршрут: " << it->route << "\n";
        }
    }
}

void BusFleet::printRoute() {
    std::cout << "\n--- На маршруте ---\n";
    if (onRoute.empty()) {
        std::cout << "На маршруте нет автобусов.\n";
    }
    else {
        for (auto it = onRoute.begin(); it != onRoute.end(); ++it) {
            std::cout << "№" << it->num << " | Водитель: " << it->driver << " | Маршрут: " << it->route << "\n";
        }
    }
}
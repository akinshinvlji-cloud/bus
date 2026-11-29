#include <iostream>
#include "Bus.h"

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif

    BusFleet fleet;
    int choice = -1;

    while (choice != 0) {
        std::cout << "\n=== МЕНЮ ===\n";
        std::cout << "1. Добавить автобус\n";
        std::cout << "2. Выезд на маршрут\n";
        std::cout << "3. Возврат в парк\n";
        std::cout << "4. Показать парк\n";
        std::cout << "5. Показать маршрут\n";
        std::cout << "0. Выход\n";
        std::cout << "Выбор: ";
        std::cin >> choice;

        switch (choice) {
        case 1: fleet.addBus(); break;
        case 2: fleet.departToRoute(); break;
        case 3: fleet.returnToPark(); break;
        case 4: fleet.printPark(); break;
        case 5: fleet.printRoute(); break;
        case 0: std::cout << "Выход...\n"; break;
        default: std::cout << "Неверный пункт меню!\n";
        }
    }
    return 0;
}
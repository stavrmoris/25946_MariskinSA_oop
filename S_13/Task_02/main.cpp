#include "robot_factory.h"

#include <array>
#include <iostream>

void showOffer(const RobotFactory& factory)
{
    std::cout << "\n=== предложение производителя ===\n"
              << "Производитель: " << factory.getName() << '\n'
              << "Цена: " << factory.getPrice() << " руб.\n"
              << "Срок изготовления: " << factory.getLeadTimeDays() << " дн.\n";

    std::unique_ptr<Robot> robot = factory.createRobot();
    std::cout << "Модель: " << robot->getName() << "\nДемонстрация движения:\n";
    robot->move();
}

int main()
{
    const QuadrupedRobotFactory quadruped;
    const CargoRobotFactory cargo;
    const AutonomousCargoRobotFactory autonomous;
    const std::array<const RobotFactory*, 3> factories{&quadruped, &cargo, &autonomous};

    for (const RobotFactory* factory : factories) {
        showOffer(*factory);
    }
    return 0;
}

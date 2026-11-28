#include "robot_factory.h"

RobotFactory::RobotFactory(const std::string& name) : name_(name)
{
}

const std::string& RobotFactory::getName() const
{
    return name_;
}

QuadrupedRobotFactory::QuadrupedRobotFactory() : RobotFactory("Квадро")
{
}

std::unique_ptr<Robot> QuadrupedRobotFactory::createRobot() const
{
    return std::make_unique<QuadrupedRobot>("Квадро Q-13");
}

int QuadrupedRobotFactory::getPrice() const { return 80000; }
int QuadrupedRobotFactory::getLeadTimeDays() const { return 3; }

CargoRobotFactory::CargoRobotFactory() : RobotFactory("Грузовые системы")
{
}

std::unique_ptr<Robot> CargoRobotFactory::createRobot() const
{
    return std::make_unique<CargoRobot>("Грузовой C-13", 45.0);
}

int CargoRobotFactory::getPrice() const { return 115000; }
int CargoRobotFactory::getLeadTimeDays() const { return 5; }

AutonomousCargoRobotFactory::AutonomousCargoRobotFactory() : RobotFactory("Автономные системы")
{
}

std::unique_ptr<Robot> AutonomousCargoRobotFactory::createRobot() const
{
    return std::make_unique<AutonomousCargoRobot>("Автономный A-13", 30.0, 120.0);
}

int AutonomousCargoRobotFactory::getPrice() const { return 180000; }
int AutonomousCargoRobotFactory::getLeadTimeDays() const { return 8; }

#pragma once

#include "robot.h"

#include <memory>
#include <string>

class RobotFactory {
private:
    std::string name_;

protected:
    explicit RobotFactory(const std::string& name);

public:
    virtual ~RobotFactory() = default;
    const std::string& getName() const;
    virtual std::unique_ptr<Robot> createRobot() const = 0;
    virtual int getPrice() const = 0;
    virtual int getLeadTimeDays() const = 0;
};

class QuadrupedRobotFactory : public RobotFactory {
public:
    QuadrupedRobotFactory();
    std::unique_ptr<Robot> createRobot() const override;
    int getPrice() const override;
    int getLeadTimeDays() const override;
};

class CargoRobotFactory : public RobotFactory {
public:
    CargoRobotFactory();
    std::unique_ptr<Robot> createRobot() const override;
    int getPrice() const override;
    int getLeadTimeDays() const override;
};

class AutonomousCargoRobotFactory : public RobotFactory {
public:
    AutonomousCargoRobotFactory();
    std::unique_ptr<Robot> createRobot() const override;
    int getPrice() const override;
    int getLeadTimeDays() const override;
};

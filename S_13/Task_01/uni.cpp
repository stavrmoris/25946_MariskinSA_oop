#include "uni.h"

namespace book {
Uni::Uni(const std::string& name) : name_(name)
{
}

std::string Uni::alumnus_result() const
{
    std::unique_ptr<Human_can_write> alumnus = factory_method();
    return name_ + " | " + alumnus->get_name() + " | " + alumnus->write();
}

std::unique_ptr<Human_can_write> JournalistUni::factory_method() const
{
    return std::make_unique<Journalist>("Анна", "Орлова", 2003, 60.0, "", "наука");
}

std::unique_ptr<Human_can_write> HistorianUni::factory_method() const
{
    return std::make_unique<Historian>("Иван", "Волков", 2002, 70.0, "", "история Сибири");
}
}

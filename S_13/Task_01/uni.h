#pragma once

#include "writer.h"

#include <memory>

namespace book {
class Uni {
private:
    std::string name_;

public:
    explicit Uni(const std::string& name);
    virtual ~Uni() = default;
    virtual std::unique_ptr<Human_can_write> factory_method() const = 0;
    std::string alumnus_result() const;
};

class JournalistUni : public Uni {
public:
    using Uni::Uni;
    std::unique_ptr<Human_can_write> factory_method() const override;
};

class HistorianUni : public Uni {
public:
    using Uni::Uni;
    std::unique_ptr<Human_can_write> factory_method() const override;
};
}

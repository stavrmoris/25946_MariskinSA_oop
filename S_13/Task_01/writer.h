#pragma once

#include "human.h"

namespace book {
class Human_can_write : public virtual Human_weighted {
protected:
    std::string written_text_;

public:
    Human_can_write(const std::string& name, const std::string& family_name,
                    unsigned birth_year, double weight, const std::string& text);
    std::string get_info() const override;
    void set_text(const std::string& text);
    virtual std::string write();
};

class Historian : public Human_can_write {
private:
    std::string specialization_;

public:
    Historian(const std::string& name, const std::string& family_name,
              unsigned birth_year, double weight, const std::string& text,
              const std::string& specialization);
    std::string write() override;
    const std::string& get_specialization() const;
};

class Journalist : public Human_can_write {
private:
    std::string specialization_;

public:
    Journalist(const std::string& name, const std::string& family_name,
               unsigned birth_year, double weight, const std::string& text,
               const std::string& specialization);
    std::string write() override;
    const std::string& get_specialization() const;
};
}

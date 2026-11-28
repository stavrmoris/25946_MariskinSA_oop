#include "writer.h"

namespace book {
Human_can_write::Human_can_write(const std::string& name, const std::string& family_name,
                                 unsigned birth_year, double weight, const std::string& text)
    : Human_weighted(name, family_name, birth_year, weight), written_text_(text)
{
}

std::string Human_can_write::get_info() const
{
    return "Human_can_write: " + get_name() + " " + get_family_name() + " | " + written_text_;
}

void Human_can_write::set_text(const std::string& text)
{
    written_text_ = text;
}

std::string Human_can_write::write()
{
    return written_text_;
}

Historian::Historian(const std::string& name, const std::string& family_name,
                     unsigned birth_year, double weight, const std::string& text,
                     const std::string& specialization)
    : Human_weighted(name, family_name, birth_year, weight),
      Human_can_write(name, family_name, birth_year, weight, text),
      specialization_(specialization)
{
}

std::string Historian::write()
{
    if (written_text_.empty()) {
        set_text("Исторический обзор: " + specialization_);
    }
    return Human_can_write::write();
}

const std::string& Historian::get_specialization() const
{
    return specialization_;
}

Journalist::Journalist(const std::string& name, const std::string& family_name,
                       unsigned birth_year, double weight, const std::string& text,
                       const std::string& specialization)
    : Human_weighted(name, family_name, birth_year, weight),
      Human_can_write(name, family_name, birth_year, weight, text),
      specialization_(specialization)
{
}

std::string Journalist::write()
{
    if (written_text_.empty()) {
        set_text("Репортаж: " + specialization_);
    }
    return Human_can_write::write();
}

const std::string& Journalist::get_specialization() const
{
    return specialization_;
}
}

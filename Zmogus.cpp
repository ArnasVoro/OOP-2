#include "Zmogus.h"

#include <stdexcept>

Zmogus::Zmogus(std::string vardas, std::string pavarde)
    : vardas_(std::move(vardas)), pavarde_(std::move(pavarde))
{
    if (vardas_.empty() || pavarde_.empty())
        throw std::invalid_argument("Zmogaus vardas ir pavarde negali buti tusti.");
}

const std::string& Zmogus::vardas() const noexcept
{
    return vardas_;
}

const std::string& Zmogus::pavarde() const noexcept
{
    return pavarde_;
}

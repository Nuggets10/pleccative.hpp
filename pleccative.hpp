#ifndef PLECCATIVE_HPP
#define PLECCATIVE_HPP
#include <iostream>
#include <stdexcept>

class Pleccative
{
   public:
    enum class Type
    {
        Positive = 0,
        Negative = 1,
        Pleccative = 2
    };

   private:
    Type type;
    double magnitude;

    static constexpr Type multiplicationTable[3][3] = {
        {Type::Positive, Type::Negative, Type::Pleccative},
        {Type::Negative, Type::Pleccative, Type::Positive},
        {Type::Pleccative, Type::Positive, Type::Negative}};

    static constexpr Type divisionTable[3][3] = {
        {Type::Positive, Type::Pleccative, Type::Negative},
        {Type::Negative, Type::Positive, Type::Pleccative},
        {Type::Pleccative, Type::Negative, Type::Positive}};

   public:
    Pleccative(double value, Type t = Type::Positive) : magnitude(value), type(t)
    {
        if (value < 0)
        {
            throw std::invalid_argument("Value must be non negative");
        }
    }

    Type getType() { return type; }

    double getMagnitude() { return magnitude; }

    Pleccative operator*(const Pleccative& other) const
    {
        return {magnitude * other.magnitude,
                multiplicationTable[static_cast<int>(type)][static_cast<int>(other.type)]};
    }

    Pleccative operator/(const Pleccative& other) const
    {
        if (other.magnitude == 0) throw std::domain_error("Division by zero");

        return {magnitude / other.magnitude,
                divisionTable[static_cast<int>(type)][static_cast<int>(other.type)]};
    }

    Pleccative operator+(const Pleccative& other) const
    {
        if (type == Type::Pleccative || other.type == Type::Pleccative)
        {
            if (type == other.type) return {magnitude + other.magnitude, type};

            if (magnitude > other.magnitude) return {magnitude - other.magnitude, type};

            if (other.magnitude > magnitude) return {other.magnitude - magnitude, other.type};

            return {0, Type::Positive};
        }

        if (type == other.type) return {magnitude + other.magnitude, type};

        if (magnitude > other.magnitude) return {magnitude - other.magnitude, type};

        if (other.magnitude > magnitude) return {other.magnitude - magnitude, other.type};

        return {0, Type::Positive};
    }

    Pleccative operator-(const Pleccative& other) const
    {
        if (type == Type::Pleccative || other.type == Type::Pleccative)
        {
            if (type == other.type) return {magnitude + other.magnitude, Type::Positive};

            if (magnitude > other.magnitude) return {magnitude - other.magnitude, type};

            if (other.magnitude > magnitude) return {other.magnitude - magnitude, other.type};

            return {0, Type::Positive};
        }

        if (type == other.type)
        {
            if (magnitude >= other.magnitude) return {magnitude - other.magnitude, Type::Positive};

            return {other.magnitude - magnitude, Type::Negative};
        }

        return {magnitude + other.magnitude, type};
    }

    friend std::ostream& operator<<(std::ostream& os, const Pleccative& n)
    {
        switch (n.type)
        {
            case Type::Positive:
                os << "+";
                break;

            case Type::Pleccative:
                os << "|";
                break;

            case Type::Negative:
                os << "-";
                break;
        }

        return os << n.magnitude;
    }
};

#endif

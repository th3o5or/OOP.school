#include "Cheltuiala.h"

Cheltuiala::Cheltuiala()
{
    this->tip = nullptr;
}

Cheltuiala::Cheltuiala(const char *tip)
{
    if (tip != nullptr)
    {
        this->tip = new char[strlen(tip) + 1];
        strcpy(this->tip, tip);
    }
    else
    {
        this->tip = nullptr;
    }
}

Cheltuiala::Cheltuiala(const Cheltuiala &ot)
{
    if (ot.tip != nullptr)
    {
        this->tip = new char[strlen(ot.tip) + 1];
        strcpy(this->tip, ot.tip);
    }
    else
    {
        this->tip = nullptr;
    }
}

Cheltuiala &Cheltuiala::operator=(const Cheltuiala &ot)
{
    if (this != &ot)
    {
        if (this->tip != nullptr)
        {
            delete[] this->tip;
        }
        if (ot.tip != nullptr)
        {
            this->tip = new char[strlen(ot.tip) + 1];
            strcpy(this->tip, ot.tip);
        }
        else
        {
            this->tip = nullptr;
        }
    }
    return *this;
}

Cheltuiala::~Cheltuiala()
{
    if (this->tip != nullptr)
    {
        delete[] this->tip;
        this->tip = nullptr;
    }
}

const char *Cheltuiala::getTip() const
{
    return this->tip;
}

void Cheltuiala::setTip(const char *tip)
{
    if (this->tip != nullptr)
    {
        delete[] this->tip;
    }
    if (tip != nullptr)
    {
        this->tip = new char[strlen(tip) + 1];
        strcpy(this->tip, tip);
    }
    else
    {
        this->tip = nullptr;
    }
}

bool Cheltuiala::operator==(const Cheltuiala &ot) const
{
    if (this->tip == nullptr && ot.tip == nullptr)
        return true;
    if (this->tip == nullptr || ot.tip == nullptr)
        return false;
    return strcmp(this->tip, ot.tip) == 0;
}
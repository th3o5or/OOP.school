#pragma once
#include <cstring>

class Cheltuiala
{
private:
    char *tip;

public:
    Cheltuiala();

    Cheltuiala(const char *tip);

    Cheltuiala(const Cheltuiala &ot);

    Cheltuiala &operator=(const Cheltuiala &ot);

    ~Cheltuiala();

    const char *getTip() const;
    void setTip(const char *tip);

    bool operator==(const Cheltuiala &ot) const;
};
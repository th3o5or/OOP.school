#pragma once

class Patrat
{
private:
    double latura;

public:
    Patrat();
    Patrat(double valoareLatura);
    Patrat(const Patrat &altPatrat);
    ~Patrat();

    void setLatura(double valoareNoua);
    double getLatura() const;
    double getAria() const;
    double getPerimetru() const;

    Patrat &operator=(const Patrat &altPatrat);
    bool operator==(const Patrat &altPatrat) const;
};
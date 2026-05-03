#pragma once

class Patrat
{
private:
    double x;
    double y;
    double latura;

public:
    Patrat();
    Patrat(double x, double y, double valoareLatura);
    Patrat(const Patrat &altPatrat);
    ~Patrat();

    void setX(double valoareNoua);
    void setY(double valoareNoua);
    void setLatura(double valoareNoua);
    double getLatura() const;
    double getX() const;
    double getY() const;
    double getAria() const;
    double getPerimetru() const;
    bool cadran1() const;

    Patrat &operator=(const Patrat &altPatrat);
    bool operator==(const Patrat &altPatrat) const;
};
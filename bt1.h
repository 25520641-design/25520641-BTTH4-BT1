#ifndef BT1_H
#define BT1_H

#include <iostream>

using namespace std;

class cSoPhuc {
private:
    double thuc;
    double ao;

public:
    cSoPhuc(double t = 0, double a = 0);

    cSoPhuc operator+(const cSoPhuc& sp) const;
    cSoPhuc operator-(const cSoPhuc& sp) const;
    cSoPhuc operator*(const cSoPhuc& sp) const;
    cSoPhuc operator/(const cSoPhuc& sp) const;

    bool operator==(const cSoPhuc& sp) const;
    bool operator!=(const cSoPhuc& sp) const;

    friend istream& operator>>(istream& is, cSoPhuc& sp);
    friend ostream& operator<<(ostream& os, const cSoPhuc& sp);
};

#endif

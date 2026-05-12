#include "bt1.h"
#include <cmath>

cSoPhuc::cSoPhuc(double t, double a) {
    thuc = t;
    ao = a;
}

cSoPhuc cSoPhuc::operator+(const cSoPhuc& sp) const {
    return cSoPhuc(thuc + sp.thuc, ao + sp.ao);
}

cSoPhuc cSoPhuc::operator-(const cSoPhuc& sp) const {
    return cSoPhuc(thuc - sp.thuc, ao - sp.ao);
}

cSoPhuc cSoPhuc::operator*(const cSoPhuc& sp) const {
    return cSoPhuc(thuc * sp.thuc - ao * sp.ao, thuc * sp.ao + ao * sp.thuc);
}

cSoPhuc cSoPhuc::operator/(const cSoPhuc& sp) const {
    double mau = sp.thuc * sp.thuc + sp.ao * sp.ao;
    if (mau == 0) return *this;
    return cSoPhuc((thuc * sp.thuc + ao * sp.ao) / mau, (ao * sp.thuc - thuc * sp.ao) / mau);
}

bool cSoPhuc::operator==(const cSoPhuc& sp) const {
    return (thuc == sp.thuc) && (ao == sp.ao);
}

bool cSoPhuc::operator!=(const cSoPhuc& sp) const {
    return !(*this == sp);
}

istream& operator>>(istream& is, cSoPhuc& sp) {
    cout << "Nhap phan thuc: ";
    is >> sp.thuc;
    cout << "Nhap phan ao: ";
    is >> sp.ao;
    return is;
}

ostream& operator<<(ostream& os, const cSoPhuc& sp) {
    if (sp.thuc == 0 && sp.ao == 0) {
        os << 0;
    } else if (sp.thuc == 0) {
        os << sp.ao << "i";
    } else if (sp.ao == 0) {
        os << sp.thuc;
    } else {
        os << sp.thuc;
        if (sp.ao > 0) os << " + " << sp.ao << "i";
        else os << " - " << abs(sp.ao) << "i";
    }
    return os;
}

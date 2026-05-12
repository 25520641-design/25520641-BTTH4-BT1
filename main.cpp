#include <iostream>
#include "bt1.h"

using namespace std;

int main() {
    cSoPhuc sp1, sp2;

    cout << " NHAP SO PHUC 1 \n";
    cin >> sp1;
    cout << " NHAP SO PHUC 2 \n";
    cin >> sp2;

    cout << "\nSo phuc 1: " << sp1 << "\n";
    cout << "So phuc 2: " << sp2 << "\n";

    cSoPhuc tong = sp1 + sp2;
    cSoPhuc hieu = sp1 - sp2;
    cSoPhuc tich = sp1 * sp2;
    cSoPhuc thuong = sp1 / sp2;

    cout << "\nTong: " << tong << "\n";
    cout << "Hieu: " << hieu << "\n";
    cout << "Tich: " << tich << "\n";
    cout << "Thuong: " << thuong << "\n";

    if (sp1 == sp2) {
        cout << "\nHai so phuc BANG NHAU\n";
    } else if (sp1 != sp2) {
        cout << "\nHai so phuc KHAC NHAU\n";
    }

    cSoPhuc sp3 = 5;
    cout << "\nSo phuc khoi tao tu so thuc 5: " << sp3 << "\n";

    return 0;
}

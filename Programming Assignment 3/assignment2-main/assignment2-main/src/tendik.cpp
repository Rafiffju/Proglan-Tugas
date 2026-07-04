#include "include/tendik.hpp"

using namespace std;

namespace sim {
    Tendik::Tendik(string id, string nama, int dd, int mm, int yy, 
                   string npp, string unit)
        : Orang(id, nama, dd, mm, yy), npp(npp), unit(unit) {}

    void Tendik::print() {
        cout << "--- Tendik ---\n";
        Orang::print();
        cout << "NPP: " << npp << "\nUnit: " << unit << endl;
    }
}

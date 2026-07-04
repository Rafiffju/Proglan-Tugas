#include "include/dosen.hpp"

using namespace std;

namespace sim {
    Dosen::Dosen(string id, string nama, int dd, int mm, int yy, 
                 string npp, string departemen, int pendidikan)
        : Orang(id, nama, dd, mm, yy), npp(npp), departemen(departemen), pendidikan(pendidikan) {}

    void Dosen::print() {
        cout << "--- Dosen ---\n";
        Orang::print();
        cout << "NPP: " << npp << "\nDepartemen: " << departemen 
                  << "\nPendidikan: S" << pendidikan << endl;
    }
}

#include "include/mahasiswa.hpp"

using namespace std;

namespace sim {
    Mahasiswa::Mahasiswa(string id, string nama, int dd, int mm, int yy, 
                         string nrp, string departemen, int tahunmasuk)
        : Orang(id, nama, dd, mm, yy), nrp(nrp), departemen(departemen), tahunmasuk(tahunmasuk) {}

    void Mahasiswa::print() {
        cout << "--- Mahasiswa ---\n";
        Orang::print();
        cout << "NRP: " << nrp << "\nDepartemen: " << departemen 
                  << "\nTahun Masuk: " << tahunmasuk << endl;
    }
}

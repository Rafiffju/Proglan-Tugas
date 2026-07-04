#ifndef MAHASISWA_HPP
#define MAHASISWA_HPP

#include "orang.hpp"

namespace sim {
    class Mahasiswa : public Orang {
    private:
        string nrp;
        string departemen;
        int tahunmasuk;
    public:
        Mahasiswa(string id, string nama, int dd, int mm, int yy, string nrp, string departemen, int tahunmasuk);
        void print() override;
    };
}

#endif

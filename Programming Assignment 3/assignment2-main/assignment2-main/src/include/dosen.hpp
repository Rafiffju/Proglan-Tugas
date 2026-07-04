#ifndef DOSEN_HPP
#define DOSEN_HPP

#include "orang.hpp"

namespace sim {
    class Dosen : public Orang {
    private:
        string npp;
        string departemen;
        int pendidikan;
    public:
        Dosen(string id, string nama, int dd, int mm, int yy, string npp, string departemen, int pendidikan);
        void print() override;
    };
}

#endif

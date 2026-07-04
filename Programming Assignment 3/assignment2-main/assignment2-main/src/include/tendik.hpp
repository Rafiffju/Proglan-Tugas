#ifndef TENDIK_HPP
#define TENDIK_HPP

#include "orang.hpp"

namespace sim {
    class Tendik : public Orang {
    private:
        string npp;
        string unit;
    public:
        Tendik(string id, string nama, int dd, int mm, int yy, string npp, string unit);
        void print() override;
    };
}

#endif

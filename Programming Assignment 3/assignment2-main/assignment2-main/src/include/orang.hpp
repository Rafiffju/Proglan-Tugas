#ifndef ORANG_HPP
#define ORANG_HPP

#include <iostream>
#include <string>

using namespace std;

namespace sim {
    class Orang {
    protected:
        string id;
        string nama;
        int dd, mm, yy;
    public:
        Orang(string id, string nama, int dd, int mm, int yy);
        virtual void print();
        virtual ~Orang() {}
    };
}

#endif

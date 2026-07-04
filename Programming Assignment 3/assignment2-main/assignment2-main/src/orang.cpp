#include "include/orang.hpp"

using namespace std;

namespace sim {
    Orang::Orang(string id, string nama, int dd, int mm, int yy)
        : id(id), nama(nama), dd(dd), mm(mm), yy(yy) {}

    void Orang::print() {
        cout << "ID: " << id << "\nNama: " << nama 
                  << "\nTgl Lahir: " << dd << "/" << mm << "/" << yy << endl;
    }
}

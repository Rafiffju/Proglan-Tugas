#include <iostream>
#include <string>

#include "include/orang.hpp"
#include "include/dosen.hpp"
#include "include/mahasiswa.hpp"
#include "include/tendik.hpp"

using namespace std;
using namespace sim;

int main(int argc, char ** argv)
{
    Mahasiswa m1("M001", "Budi", 1, 1, 2000, "5025201001", "Informatika", 2020);
    Dosen d1("D001", "Dr. Agus", 15, 8, 1980, "198008152005011001", "Informatika", 3);
    Tendik t1("T001", "Siti", 12, 12, 1990, "199012122010012001", "Tata Usaha");

    m1.print();
    d1.print();
    t1.print();

    return 0;
}
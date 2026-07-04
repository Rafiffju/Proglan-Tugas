#include <iostream>
#include <string>

using namespace std;

int main() {
    string nama;
    cout << "Silahkan inputkan nama Anda: " << endl;
    getline(cin, nama);
    cout << "Hello " << nama << endl;

    return 0;
}
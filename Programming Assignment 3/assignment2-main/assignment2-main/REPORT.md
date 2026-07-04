# Laporan Programming Assignment 3

Halo Pak/Bu, berikut adalah dokumentasi pengerjaan Assignment 3 mengenai sistem informasi akademik sederhana menggunakan paradigma Object Oriented Programming (OOP).

## Desain Class SIM Akademik
Dalam mengimplementasikan tugas ini, saya membangun struktur hierarki class yang berpusat pada sebuah *Base Class*, yang kemudian sifatnya saya turunkan/warisi ke tiga buah *Derived Class* yang memiliki fungsi lebih spesifik. Berikut penjabarannya:

1. **Class `Orang`**: Ini adalah *base class* yang menaungi seluruh civitas. Class ini menyimpan atribut paling dasar dan universal, yaitu ID, Nama, dan Tanggal Lahir (hari, bulan, tahun). Saya merancang sebuah *method virtual* `print()` pada class ini agar format cetakannya kelak bisa ditimpa (*override*) oleh anak-anak class turunannya sesuai kebutuhan.
2. **Class `Mahasiswa`**: Mewarisi *base class* `Orang`, lalu saya tambahkan atribut spesifik seperti NRP, Departemen, dan Tahun Masuk.
3. **Class `Dosen`**: Mewarisi *base class* `Orang`, lalu saya tambahkan atribut spesifik yang dibutuhkan sistem yakni NPP, Departemen, dan strata Pendidikannya.
4. **Class `Tendik`**: Class ini juga turunan dari `Orang`, yang berfokus menyimpan tambahan data NPP dan letak Unit pekerjaannya.

Untuk memenuhi instruksi guna mendapatkan penilaian tambahan, saya telah membungkus seluruh keempat class tersebut secara mandiri di dalam sebuah *namespace custom* yang saya namai `sim`. 

Untuk kerangka kode, deklarasi atribut dan metode disimpan pada file *header* (`.hpp`) di direktori `src/include/`. Sementara itu, implementasi kodenya dipisahkan ke dalam file `.cpp` di folder `src/`.

## Hasil Eksekusi Program Utama
Di dalam file program utama `main.cpp`, saya telah mendemonstrasikan proses inisiasi instans objek untuk masing-masing peran, lalu memanggil fungsi polymorphism `print()`-nya. Berikut cetakan outputnya:
```text
--- Mahasiswa ---
ID: M001
Nama: Budi
Tgl Lahir: 1/1/2000
NRP: 5025201001
Departemen: Informatika
Tahun Masuk: 2020
--- Dosen ---
ID: D001
Nama: Dr. Agus
Tgl Lahir: 15/8/1980
NPP: 198008152005011001
Departemen: Informatika
Pendidikan: S3
--- Tendik ---
ID: T001
Nama: Siti
Tgl Lahir: 12/12/1990
NPP: 199012122010012001
Unit: Tata Usaha
```

# Laporan Programming Assignment 4

berikut ini adalah dokumentasi pengerjaan Assignment 4 terkait program klasifikasi tipe segitiga.

## Rincian Implementasi Logika Program
saya diminta mengklasifikasi kondisi geometris sebuah bentuk segitiga berdasarkan input tiga buah titik koordinat (dalam poros X, Y, dan Z). Berikut langkah pengerjaan saya:

1. **Pemakaian Namespace Custom**: Sebagai prasayart nilai tambahan, saya mengelompokkan file *library* class `Point2D` dan class `Triangle` ke dalam sebuah *namespace* custom yang saya namai `geom`. 
2. **Kalkulasi Jarak Antar Titik**: Syarat utama untuk menentukan sudut segitiga adalah kita perlu mengetahui besaran panjang dari ketiga sisi yang membatasinya. Saya membuat fungsi pembantu (*helper function*) untuk menghitung jarak garis lurus (*Euclidean Distance*)
3. **Sistem Klasifikasi Segitiga**: 
   Di dalam `TriangleType()`, saya mengurutkan (*sorting*) ketiga variabel sisi (A, B, C) mulai dari yang terpendek sampai yang terpanjang. 
   saya memakai perbandingan absolut (`std::abs()`) dari library `<cmath>` batas toleransi eror (*epsilon* `1e-5`). dengan penentuannya adalah:
   * **Sama Sisi**: Terpenuhi ketika ketiga selisih antar sisinya bernilai setara mendekati nol.
   * **Siku-Siku**: Dibuktikan dengan teorema pythagoras (`A^2 + B^2 = C^2`).
   * **Sama Kaki**: Terjadi ketika setidaknya ada dua dari tiga sisi tersebut yang bersinggungan ukurannya.
   * **Sembarang**: Jatuh ke kondisi terakhir (`else`) jika tidak ada kondisi awal yang terpenuhi sama sekali.

## Contoh Input dan Output
Berikut adalah contoh input dan outputnya:

**Input:**
```text
0 0 0   3 0 0   0 4 0
0 0 0   10 0 0  5 10 0
0 0 0   2 0 0   1 5 0
```

**Output Program:**
```text
siku-siku
sama kaki
sembarang
```
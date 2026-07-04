# Laporan Programming Assignment 2

berikut ini adalah laporan pengerjaan Assignment 2 saya soal manipulasi struktur data waktu di C++.

## Implementasi Fungsi Waktu
Pada tugas ini, saya diminta melengkapi fungsi perhitungan umur berdasarkan input tanggal lahir dan tanggal saat ini. Saya menggunakan struktur data `tm` dari library bawaan `<ctime>` dan melengkapi tiga fungsi utama:

1. **`yearsOld()`**: Pada fungsi ini, saya hitung selisih tahun dari waktu saat ini dan tanggal lahir yang diinput. Agar hasil perhitungan umurnya lebih akurat, saya nambahin kondisi tambahan (pengurangan 1 tahun) jika pada tahun berjalan ini ternyata bulan atau harinya belum mencapai tanggal ulang tahunnya.
2. **`monthsOld()`**: Di fungsi ini, saya konversi total umur ke dalam hitungan bulan secara penuh. Caranya dengan konversi selisih tahun menjadi bulan (dikali 12) lalu ditambahkan dengan selisih bulannya. Serupa dengan algoritma sebelumnya, jika kalender hari ini belum melewati tanggal lahir di bulan bersangkutan, saya menguranginya sebanyak 1 bulan.
3. **`dayOfDate()`**: Untuk mencari hari kelahiran dalam suatu minggu, saya memanfaatkan fungsi bawaan `mktime()` untuk mengonversi serta menormalisasi objek `tm` yang diberikan. Pemanggilan `mktime()` secara otomatis akan mengkalkulasi dan mengisi properti `tm_wday` (hari dalam seminggu, mulai dari 0 untuk hari Minggu). Terakhir, saya memetakannya ke dalam sebuah array yang berisi daftar nama hari dalam bahasa Indonesia untuk direturn menjadi output string.

## Contoh Input dan Output
Berikut adalah contoh input dan outputnya:
```text
Input tanggal dalam format DD/MM/YYYY: 17/08/1945
Output Program: 80 970 Jumat
```
*(Catatan: Umur tahun dan umur bulan di atas saya kalkulasi dengan asumsi tanggal eksekusi di program berjalan pada pertengahan 2026).*
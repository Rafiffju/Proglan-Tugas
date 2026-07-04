# Laporan Programming Assignment 1

berikut ini adalah laporan dari pengerjaan Assignment 1 yang telah saya selesaikan.

## Penjelasan Program "Hello World"
Awalnya, program template cuman mencetak teks statis secara konstan. Saya sudah ngubah kode pada `main.cpp` agar program dapat berinteraksi dengan pengguna. Saya menggunakan fungsi `getline(cin, nama)` dari *library* `<string>` agar program bisa membaca input nama pengguna secara utuh meskipun mengandung spasi (berbeda dengan perintah `cin` biasa yang akan terpotong pada spasi pertama). Setelah nama diinputkan, program akan menyapa pengguna dengan format `"Hello " + nama`.

## Penyelesaian Tugas Tambahan
Untuk tugas tambahannya, saya diminta mengubah nama *executable output* dari `myapp` menjadi `MyApp`. Karena pada sistem operasi distribusi Linux penamaan file bersifat *case-sensitive*, saya telah menyesuaikan variabel `APPNAME` dan target pada modul *test* di dalam file `Makefile` untuk memastikan kompilasi berjalan sesuai yang diinstruksikan.

## Contoh Input dan Output
ini adalah contoh input dan outputnya:
```text
Silahkan inputkan nama Anda: 
Budi Ani
Hello Budi Ani
```
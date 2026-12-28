# PROJECT UAS ALGORITMA PEMROGRAMAN

**Implementasi dan Pengujian Program C++**

|  |  |
|---|---|
| Nama | Dewa Gede Krisna Prima Dhika |
| NIM | 2615231023 |
| Kelas | IF26B |
| Mata Kuliah | Algoritma Pemrograman |
| Dosen | I Made Anom Mahartha Dinata, S.Kom., M.Kom. |

## 1. Judul

Program Pengurutan Jumlah Pengeluaran Harian Mahasiswa

## 2. Ringkasan Masalah

Banyak mahasiswa mencatat uang yang dipakai setiap hari, tetapi catatannya hanya disusun menurut tanggal, sehingga sulit mengetahui di hari apa pengeluaran paling sedikit dan paling banyak. Program ini mengurutkan pengeluaran harian (1 sampai 7 hari) dari yang terkecil ke terbesar, lalu menampilkan total, pengeluaran terkecil, dan terbesar. Program ini melanjutkan rancangan UTS dan diimplementasikan dalam C++ dengan algoritma Selection Sort.

## 3. Input dan Output

| | Data | Tipe data | Keterangan |
|---|---|---|---|
| Input | `n` | integer | Jumlah hari (1 sampai 7) |
| Input | `data[1..n]` | array integer | Pengeluaran tiap hari |
| Proses | `i`, `j` | integer | Penghitung pengulangan |
| Proses | `idxMin` | integer | Posisi terkecil sementara |
| Proses | `temp` | integer | Penampung saat menukar data |
| Proses | `total` | integer | Menjumlahkan semua pengeluaran |
| Output | `data[1..n]` | array integer | Pengeluaran urut dari kecil ke besar |
| Output | `total` | integer | Jumlah semua pengeluaran |
| Output | `data[1]` dan `data[n]` | integer | Pengeluaran terkecil dan terbesar |

## 4. Langkah Penyelesaian (Bahasa Alami)

1. Mulai, lalu baca jumlah hari (n). Jika n bukan 1 sampai 7, tampilkan "n tidak valid" dan selesai.
2. Baca pengeluaran untuk setiap hari dan simpan dalam array `data`.
3. Urutkan dengan Selection Sort: untuk tiap posisi i, cari pengeluaran terkecil dari data yang belum urut, lalu tukar ke posisi i.
4. Jumlahkan semua pengeluaran untuk mendapat total.
5. Tampilkan data terurut, total, pengeluaran terkecil (data pertama), dan terbesar (data terakhir). Selesai.

## 5. Algoritma: Selection Sort

Setiap putaran mencari nilai terkecil dari bagian data yang belum urut, lalu menukarnya ke posisi paling depan bagian itu, sampai semua data urut. Algoritma ini dipilih karena sederhana, mudah ditelusuri, dan cukup untuk data yang sedikit (maksimal 7). Kompleksitas waktunya O(n²).

## 6. Pseudocode

```text
MULAI
  BACA n
  JIKA n < 1 ATAU n > 7 MAKA
    TAMPILKAN "n tidak valid"
    SELESAI

  UNTUK i = 1 SAMPAI n
    BACA data[i]

  UNTUK i = 1 SAMPAI n - 1
    idxMin = i
    UNTUK j = i + 1 SAMPAI n
      JIKA data[j] < data[idxMin] MAKA
        idxMin = j
    temp = data[i]
    data[i] = data[idxMin]
    data[idxMin] = temp

  total = 0
  UNTUK i = 1 SAMPAI n
    total = total + data[i]
    TAMPILKAN data[i]

  TAMPILKAN "Total    : ", total
  TAMPILKAN "Terkecil : ", data[1]
  TAMPILKAN "Terbesar : ", data[n]
SELESAI
```

## 7. Flowchart

![Flowchart Program Pengurutan Pengeluaran Harian](flowchart_revisi.png)

## 8. Perubahan dari UTS

- Algoritma, pseudocode, dan flowchart tidak berubah. Hasil simulasi manual UTS cocok dengan keluaran program, sehingga tidak ada perbaikan rancangan yang diperlukan.
- Penyesuaian implementasi: pseudocode memakai indeks 1 sampai n, sedangkan C++ memakai indeks 0 sampai n-1 (array `data[7]`). Variabel `total` bertipe `long long` agar aman saat dijumlahkan. Program dibagi menjadi tiga fungsi sesuai rencana UTS: `inputData()`, `urutkan()`, `tampilkan()`.
- Revisi dosen pada UTS (judul ditambah kata "Mahasiswa", baris Proses pada tabel, dan flowchart tanpa "SELESAI" di atas) sudah diterapkan.
- Batasan: sesuai rancangan UTS, program tidak memeriksa nominal negatif atau input yang bukan angka; pengguna diasumsikan mengisi angka 0 atau lebih.

## 9. Hasil Pengujian

Program dikompilasi dengan `g++ -std=c++17 -Wall -Wextra` (tanpa peringatan), lalu dijalankan pada enam kasus uji. Kasus 1 sampai 3 adalah kasus uji UTS; hasil harapan berasal dari simulasi manual UTS.

| No | Kasus | Input | Keluaran harapan | Keluaran program | Status |
|---|---|---|---|---|---|
| 1 | Normal (UTS kasus 1) | n = 5; data = 25000, 10000, 40000, 15000, 30000 | 10000, 15000, 25000, 30000, 40000; total 120000; terkecil 10000; terbesar 40000 | 10000, 15000, 25000, 30000, 40000; total 120000; terkecil 10000; terbesar 40000 | Lulus |
| 2 | Batas: 1 hari (UTS kasus 2) | n = 1; data = 50000 | 50000; total 50000; terkecil 50000; terbesar 50000 | 50000; total 50000; terkecil 50000; terbesar 50000 | Lulus |
| 3 | Khusus: nilai sama (UTS kasus 3) | n = 3; data = 20000, 20000, 10000 | 10000, 20000, 20000; total 50000; terkecil 10000; terbesar 20000 | 10000, 20000, 20000; total 50000; terkecil 10000; terbesar 20000 | Lulus |
| 4 | Batas atas: 7 hari, urut menurun | n = 7; data = 70000, 60000, 50000, 40000, 30000, 20000, 10000 | 10000, 20000, 30000, 40000, 50000, 60000, 70000; total 280000; terkecil 10000; terbesar 70000 | 10000, 20000, 30000, 40000, 50000, 60000, 70000; total 280000; terkecil 10000; terbesar 70000 | Lulus |
| 5 | Tidak valid: n = 0 | n = 0 | n tidak valid | n tidak valid | Lulus |
| 6 | Tidak valid: n = 8 | n = 8 | n tidak valid | n tidak valid | Lulus |

**Ringkasan:** 6 dari 6 kasus uji lulus; keluaran program sama dengan hasil harapan pada semua kasus.

## 10. Kode Sumber dan Repositori

- Berkas kode: `pengurutan_pengeluaran.cpp` (C++).
- Tautan repositori GitHub: https://github.com/DewaGedeKrisna/uas-alpro-pengurutan-pengeluaran
- Sumber rujukan: materi kuliah Algoritma Pemroograman Pertemuan 1 sampai 6 (Edlink) dan rancangan UTS saya sendiri.

## 11. Pernyataan Penggunaan AI

Kode C++ dan draf laporan UAS ini dibuat dengan bantuan AI berdasarkan rancangan UTS saya. Kebenarannya diperiksa dengan mengompilasi dan menjalankan program pada setiap kasus uji, lalu mencocokkan keluarannya dengan simulasi manual UTS (kasus 1 sampai 3) dan hasil hitung tangan (kasus 4 sampai 6).

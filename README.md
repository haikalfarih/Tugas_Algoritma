# Kelompok 7 

Anggota : 
1. Insan Muliananda Hafidz
2. Syafiq Misy'al
3. Fajrian Dzaky Ramadhan
4. Awan Oktakirana Sasi
5. Muhammad Haikal Farih
6. Hasan Saabiq

## Latar belakang 

pencarian data adalah sistem operasi dasar dalam pemrograman dan ada banyak algoritma pencarian yang memiliki hasil akhir yang sama, namun kecepatan dan penggunaan memorinyya berbeda, dari sininlah kami menguji tiga algoritma, yaitu **Linear Search**, **Binary Search**, dan **Jump Search** untuk mencari penggunaan mana yang lebih efisien untuk pencarian data dari tiga algoritma.

## Tujuan

1. Membandingkan waktu eksekusi dari tiga algoritma pada data set kecil
2. Membandingkan penggunaan ram daari tiga algorima pencarian pada data set kecil
3. merekomendasikan algoritma yang paling sesuai untuk digunakan pda data set kecil tersebut

## Tabel Hasil Eksperimen 

| Algoritma | Waktu Eksekusi(detik) | Penggunaan Ram(mb) |
|---|---|---|
| Linear Search | 0.000041 | 1.73 |
| Binary Search | 0.000037 | 1.66 |
| Jump Search | 0.000003 | 1.82 |

## Grafik Perbandingan 

<img width="1600" height="654" alt="WhatsApp Image 2026-12-06 at 21 44 31" src="https://github.com/user-attachments/assets/efde2b14-bec6-4880-80ec-69d505c804ba" />

## Interprentasi Hasil

### Linear Search

Pada algoritma ini hasil dari eksekusi pada perhitungan detik menghasilkan 0.000041 detik, hasil tersebut adalah yang paling lama dinbandingkan algoritma lainnya, namun pada penggunaan ram algooritma tersebut menempati posisi ke dua dalam pengunaan yang lebih sedikit, yaitu 1.73mb 

### Binary Search

Pada algoritma ini hasil dari eksekusi pada perhitungan detik menghasilkan 0.000037 detik, hasil tersebut menempati posisi kedua tercepat dinbandingkan algoritma lainnya, namun pada penggunaan ram algooritma tersebut menempati posisi pertama dalam pengunaan yang lebih sedikit, yaitu 1.66mb 

### Jump Search 

Pada algoritma ini hasil dari eksekusi pada perhitungan detik menghasilkan 0.000003 detik, hasil tersebut menempati posisi pertama tercepat dinbandingkan algoritma lainnya, namun pada penggunaan ram algooritma tersebut menempati posisi terakhir dalam pengunaan yang lebih sedikit, yaitu 1.82mb 

### Catatan

Hasil uji memiliki selisih waktu dan penggunaan ram yang kecil, dan bisa berbeda hasilnya tergantung pada kondisi perangkat dan suhu ruang sehingga bisa berbeda pada tiap divice 

## Kesimpulan 

1. Jump Search memberikan hasil eksekusi tercepat dengan selisih yang sangat berbeda dari algoritma lainnya, namun penggunaan ram yang lebih banyak dari kedua algoritma lain, akan tapi selisihnya tidak begitu besar
2. Binary search memberikan selisih hasil eksekusi yang sangat jauh dari jump search, namun penggunaan ramnya lebih sedikit dibandingkan dengan kudua algoritma lainnya
3. Linear search memiliki selisih waktu yang tidak jauh berbeda dengan binary search, juga penggunaan ramnya terpaut lebih sedikit dari jump search namun lebih banyak dari binary search

## Rekomendasi

atas hasil uji kita merekomendasikan penggunaan algoritma Jump Search karena memiliki selisih waktu yang jauh lebih cepat di bandingkan algoritma lainnya, walaupun penggunaan RAM nya paling besar tapi selisih nya tidak begitu besar.

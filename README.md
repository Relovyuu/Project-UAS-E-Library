# Alexandria of the Digital Library

Sistem perpustakaan digital berbasis bahasa **C** (CLI) yang dirancang dengan pemisahan peran **Admin** dan **User**, serta dilengkapi dokumentasi perancangan perangkat lunak berupa algoritma, pseudocode, flowchart, dan mockup antarmuka.

> **Author:** Nigel Revandha Kaylov  
> **Class:** X-PPLG

---

## Ringkasan Proyek

**Alexandria of the Digital Library** mengelola katalog buku hingga kapasitas maksimal **100 buku** menggunakan array dari `struct library` (`judul`, `penulis`, `penerbit`, `tahunTerbit`, `kategori`, dan `status`). Seluruh entri buku diinisialisasi dengan status awal `"available"` dan diperbarui secara dinamis selama sesi program berjalan.

---

## Fitur Utama

### 1. Autentikasi Berbasis Peran
* **Admin Login:** `admin` / `admin123`
* **User Login:** `user` / `user123`
* Validasi kredensial dan navigasi menu berulang hingga pengguna memilih keluar (`0`) atau *logout*.

### 2. Portal Admin
* **Create Book:** Menambahkan buku baru (judul, penulis, penerbit, tahun terbit, kategori) selama jumlah buku `< 100` dengan status default `"available"`.
* **View Book:** Menampilkan seluruh daftar buku beserta ID, metadata, dan status ketersediaan (`available` / `borrowed`).
* **Edit Book:** Memperbarui seluruh detail buku berdasarkan ID buku yang valid.
* **Delete Book:** Menghapus data buku berdasarkan ID yang valid dengan aturan proteksi—buku berstatus `"borrowed"` tidak dapat dihapus.

### 3. Portal User
* **View Book:** Melihat katalog buku beserta status terkini.
* **Borrow Book:** Meminjam buku yang tersedia dan mengubah statusnya menjadi `"borrowed"` (menolak jika ID tidak valid atau buku sudah dipinjam).
* **Return Book:** Mengembalikan buku yang sedang dipinjam dan mengubah statusnya kembali menjadi `"available"` (menolak jika ID tidak valid atau buku belum dipinjam).

---

## Use Case Diagram
Use Case Diagram ini memetakan hak akses serta interaksi dua aktor utama, yaitu **Admin** dan **User**, terhadap seluruh fungsionalitas sistem **Alexandria of the Digital Library**. **Admin** memiliki wewenang penuh atas manajemen katalog buku (menambah, melihat, mengubah, dan menghapus data buku), sedangkan **User** berperan dalam sirkulasi peminjaman (melihat daftar, meminjam, dan mengembalikan buku) setelah melewati proses autentikasi masing-masing.

![Use Case Diagram](E_Library%20UseCase.drawio.png)

## 3. Rancangan UI (Mockup)

Rancangan antarmuka (mockup) ini memvisualisasikan alur penggunaan aplikasi dari sisi **Admin** maupun **User** dalam 7 layar utama bernuansa perpustakaan klasik. Desain ini mencakup halaman pemilihan peran, form autentikasi, tabel katalog buku (*View Book*), form penambahan data (*Create Book*), konfirmasi penghapusan dengan validasi status pinjam (*Delete Book*), serta antarmuka transaksi peminjaman (*Borrow Book*) dan pengembalian buku (*Return Book*).

### A. Halaman Utama & Login
| Homepage | Login Screen |
| :---: | :---: |
| ![Homepage](Mockup%20E%20Library%20Pictures/01_homepage.png) | ![Login](Mockup%20E%20Library%20Pictures/02_login.png) |

### B. Portal Admin
| Create Book | View Book | Edit Book | Delete Book |
| :---: | :---: | :---: | :---: |
| ![Admin Create Book](Mockup%20E%20Library%20Pictures/03_admin_create_book.png) | ![Admin View Book](Mockup%20E%20Library%20Pictures/04_admin_view_book.png) | ![Admin Edit Book](Mockup%20E%20Library%20Pictures/05_admin_edit_book.png) | ![Admin Delete Book](Mockup%20E%20Library%20Pictures/06_admin_delete_book.png) |

### C. Portal User
| Borrow Book | Return Book |
| :---: | :---: |
| ![User Borrow Book](Mockup%20E%20Library%20Pictures/07_user_borrow_book.png) | ![User Return Book](Mockup%20E%20Library%20Pictures/08_user_return_book.png) |

## 4. Cara Menjalankan Aplikasi

### Prasyarat
* Compiler bahasa C (**GCC** / MinGW).

### Langkah Kompilasi & Eksekusi
1. **Clone repository ini:**
   ```bash
   git clone [https://github.com/username-kamu/alexandria-digital-library.git](https://github.com/username-kamu/alexandria-digital-library.git)
   cd alexandria-digital-library

## Struktur Repository

├── Mockup E Library Pictures/
│   ├── 01_homepage.png
│   ├── 02_login.png
│   ├── 03_admin_create_book.png
│   ├── 04_admin_view_book.png
│   ├── 05_admin_edit_book.png
│   ├── 06_admin_delete_book.png
│   ├── 07_user_borrow_book.png
│   └── 08_user_return_book.png
├── Algoritma_ELibrary.txt
├── E_Library UseCase.drawio.png
├── Flowchart_ E Libray.txt
├── Pseudocode Program E Library.txt
├── README.md
├── ePerpus.c
└── flowchart_E Library.png

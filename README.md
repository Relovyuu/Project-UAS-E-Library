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

## Screenshot Output Program

Berikut adalah hasil tangkapan layar eksekusi program **Alexandria of the Digital Library** (`ePerpus.c`) saat dijalankan di terminal:

## Screenshot Output Program
![Menu Utama](screenshoot_output/output_menuUtama.png)
![Create Book](screenshoot_output/output_createBook.png)
![View Book](screenshoot_output/output_viewBook.png)
![Edit Book](screenshoot_output/output_editBook.png)
![Delete Book](screenshoot_output/output_deleteBook.png)

---

## Cara Menggunakan Setiap Fitur Aplikasi

### 1. Menu Utama & Autentikasi (Login)
1. Jalankan program hasil kompilasi hingga muncul banner **Alexandria of the Digital Library**.
2. Pada prompt `Select Menu:`, ketik angka pilihan lalu tekan **Enter**:
   * `1` — Masuk sebagai **Admin**
   * `2` — Masuk sebagai **User**
   * `0` — Menutup dan menghentikan program
3. Masukkan username dan password sesuai peran:
   * **Admin:** `admin` / `admin123`
   * **User:** `user` / `user123`
4. Jika kredensial salah, sistem menampilkan `[ERROR] Username or Password Incorrect` dan kembali ke menu utama.

### 2. Fitur Admin (`1. Create Book`, `2. View Book`, `3. Edit Book`, `4. Delete Book`, `0. Logout`)
* **1. Create Book (Tambah Buku Baru):**
  1. Pilih menu `1` pada menu Admin.
  2. Jika jumlah buku sudah mencapai `100`, akan muncul pesan `Daftar buku penuh.`.
  3. Jika masih tersedia slot, isi **Title Book**, **Author Name**, **Publisher Name**, **Publication Year**, dan **Category Book**.
  4. Buku otomatis tersimpan dengan status awal `available` dan `jumlahBuku` bertambah `1`.
* **2. View Book (Melihat Daftar Buku):**
  1. Pilih menu `2` pada menu Admin.
  2. Jika belum ada data, tampil pesan `Belum ada buku.`.
  3. Jika ada data, seluruh koleksi ditampilkan dalam format tabel (`ID`, `Title`, `Author`, `Publisher`, `Publication Year`, `Category`, `Status`). Tekan **Enter** untuk melanjutkan.
* **3. Edit Book (Mengubah Data Buku):**
  1. Pilih menu `3` pada menu Admin.
  2. Masukkan **Book ID to edit** (nomor urut mulai dari `1` sampai `jumlahBuku`).
  3. Jika ID tidak valid, tampil pesan `[ERROR] Invalid book ID.`. Jika valid, masukkan data baru untuk judul, penulis, penerbit, tahun terbit, dan kategori.
* **4. Delete Book (Menghapus Buku):**
  1. Pilih menu `4` pada menu Admin.
  2. Masukkan **Book ID to delete**.
  3. Jika buku berstatus `borrowed`, penghapusan ditolak dengan pesan `Book is currently borrowed and cannot be deleted.`.
  4. Jika ID valid dan status buku `available`, data dihapus, `jumlahBuku` berkurang `1`, dan tampil pesan `Book deleted successfully.`.
* **0. Logout:** Keluar dari menu Admin dan kembali ke **Menu Utama**.

### 3. Fitur User (`1. View Book`, `2. Borrow Book`, `3. Return Book`, `0. Logout`)
* **1. View Book (Melihat Katalog Buku):**
  1. Pilih menu `1` pada menu User untuk melihat seluruh daftar buku beserta status terkini (`available` atau `borrowed`).
  2. Tekan **Enter** untuk kembali ke menu User.
* **2. Borrow Book (Meminjam Buku):**
  1. Pilih menu `2` pada menu User.
  2. Masukkan **Book ID to borrow**.
  3. Jika ID tidak valid, tampil `[ERROR] Invalid book ID.`. Jika buku sudah berstatus `borrowed`, tampil `Book is already borrowed.`.
  4. Jika statusnya `available`, status berubah menjadi `borrowed` dan muncul pesan `Book borrowed successfully.`.
* **3. Return Book (Mengembalikan Buku):**
  1. Pilih menu `3` pada menu User.
  2. Masukkan **Book ID to return**.
  3. Jika ID tidak valid, tampil `[ERROR] Invalid book ID.`. Jika buku masih berstatus `available`, tampil `Book is not borrowed.`.
  4. Jika statusnya `borrowed`, status kembali menjadi `available` dan muncul pesan `Book returned successfully.`.
* **0. Logout:** Keluar dari menu User dan kembali ke **Menu Utama**.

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
├── Screenshoot output/
│   ├── output_createBook.png
│   ├── output_deleteBook.png
│   ├── output_editBook.png
│   ├── output_menuUtama.png
│   └── output_viewBook.png
├── Algoritma_ELibrary.txt
├── E_Library UseCase.drawio.png
├── Flowchart_ E Libray.txt
├── Pseudocode Program E Library.txt
├── README.md
├── ePerpus.c
└── flowchart_E Library.png

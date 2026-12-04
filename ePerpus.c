#include <stdio.h>
#include <string.h>

struct library {
    char judul[50];
    char penulis[50];
    char penerbit[50];
    int tahunTerbit;
    char kategori[50];
    char status[15];
};


int main() {
    int jumlahBuku = 0, i;
    int login, pilihanAdmin, pilihanUser, bukuDipilih;
    char usnAdmin[20], passAdmin[20], usnUser[20], passUser[20];
    struct library books[100];
    for (i = 0; i < 100; i++) {
        strcpy(books[i].status, "available");
    }

    while (1) {
        printf("=======================================\n");
        printf("   Alexandria of the Digital Library\n");
        printf("=======================================\n");
        printf("1. Login As Admin\n");
        printf("2. Login As User\n");
        printf("Select 0 to Close\n");
        printf("Select Menu: ");
        scanf("%d", &login);

        if (login == 0) {
            break;
        }

        switch (login) {
            case 1:
                printf("----------Login Admin----------\n");
                printf("Username: ");
                scanf("%19s", usnAdmin);
                printf("Password: ");
                scanf("%19s", passAdmin);

                if (strcmp(usnAdmin, "admin") != 0 ||
                    strcmp(passAdmin, "admin123") != 0) {
                    printf("[ERROR] Username or Password Incorrect\n");
                    break;
                }

                do {
                    printf("You're Admin!\n");
                    printf("1. Create Book\n");
                    printf("2. View Book\n");
                    printf("3. Edit Book\n");
                    printf("4. Delete Book\n");
                    printf("0. Logout\n");
                    printf("Select Menu: ");
                    scanf("%d", &pilihanAdmin);
                    getchar();

                    switch (pilihanAdmin) {
                        case 1:
                            if (jumlahBuku >= 100) {
                                printf("Daftar buku penuh.\n");
                                break;
                            }
                            printf("Title Book       : ");
                            scanf(" %49[^\n]", books[jumlahBuku].judul);
                            printf("Author Name      : ");
                            scanf(" %49[^\n]", books[jumlahBuku].penulis);
                            printf("Publisher Name   : ");
                            scanf(" %49[^\n]", books[jumlahBuku].penerbit);
                            printf("Publication Year : ");
                            scanf("%d", &books[jumlahBuku].tahunTerbit);
                            printf("Category Book    : ");
                            scanf(" %49[^\n]", books[jumlahBuku].kategori);
                            jumlahBuku++;
                            break;
                        case 2:
                            if (jumlahBuku == 0) {
                                printf("Belum ada buku.\n");
                            } else {
                                printf("ID");
                                printf("   |  Title");
                                printf("   |  Author");
                                printf("   |  Pubisher");
                                printf("   |  Publication Year");
                                printf("   |  Category");
                                printf("   |  Status\n");
                                for (i = 0; i < jumlahBuku; i++) {
                                    printf("%d.      %s  |  %s  |  %s  |  %d  |  %s  |  %s\n", i + 1,
                                        books[i].judul, books[i].penulis, books[i].penerbit, books[i].tahunTerbit, books[i].kategori, books[i].status);
                                    }
                                    printf("Click Enter to continue...");
                                    getchar();
                                }
                            break;
                        case 3:
                            if (jumlahBuku == 0) {
                                printf("No book can be edit.\n");
                            } else {;
                                printf("Book ID to edit: ");
                                scanf("%d", &bukuDipilih);
                                
                                if (bukuDipilih < 1 || bukuDipilih > jumlahBuku) {
                                    printf("[ERROR] Invalid book ID.\n");
                                } else {
                                    printf("New Title            : ");
                                    scanf(" %49[^\n]", books[bukuDipilih - 1].judul);
                                    printf("New Author's name    : ");
                                    scanf(" %49[^\n]", books[bukuDipilih - 1].penulis);
                                    printf("New Publisher Name   : ");
                                    scanf(" %49[^\n]", books[bukuDipilih - 1].penerbit);
                                    printf("New Publication Year : ");
                                    scanf("%d", &books[bukuDipilih - 1].tahunTerbit);
                                    printf("New Category Book    : ");
                                    scanf(" %49[^\n]", books[bukuDipilih - 1].kategori);
                                }
                            }
                            break;
                            case 4:
                            if (jumlahBuku == 0) {
                                printf("No book can be delete.\n");
                            } else {
                                printf("Book ID to delete: ");
                                scanf("%d", &bukuDipilih);

                                if (strcmp(books[bukuDipilih - 1].status, "borrowed") == 0) {
                                    printf("Book is currently borrowed and cannot be deleted.\n");
                                } else {   
                                    if (bukuDipilih < 1 || bukuDipilih > jumlahBuku) {
                                        printf("[ERROR] Invalid book ID.\n");
                                    } else {
                                        for (i = bukuDipilih - 1; i < jumlahBuku - 1; i++) {
                                            books[i] = books[i + 1];
                                        }
                                        
                                        jumlahBuku--;
                                        printf("Book deleted successfully.\n");
                                    }
                                }
                            }
                            break;
                        case 0:
                            break;
                        default:
                            printf("[ERROR] Invalid menu choice.\n");
                    }
                } while (pilihanAdmin != 0);
                break;

            case 2:
                printf("----------Login User----------\n");
                printf("Username: ");
                scanf("%19s", usnUser);
                printf("Password: ");
                scanf("%19s", passUser);

                if (strcmp(usnUser, "user") != 0 ||
                    strcmp(passUser, "user123") != 0) {
                    printf("[ERROR] Username or Password Incorrect\n");
                    break;
                }

                do {
                    printf("You're User!\n");
                    printf("1. View Book\n");
                    printf("2. Borrow Book\n");
                    printf("3. Return Book\n");
                    printf("0. Logout\n");
                    printf("Select Menu: ");
                    scanf("%d", &pilihanUser);
                    getchar();

                    switch (pilihanUser) {
                        case 1:
                            if (jumlahBuku == 0) {
                                printf("Belum ada buku.\n");
                            } else {
                                printf("ID");
                                printf("   |  Title");
                                printf("   |  Author");
                                printf("   |  Pubisher");
                                printf("   |  Publication Year");
                                printf("   |  Category");
                                printf("   |  Status\n");
                                for (i = 0; i < jumlahBuku; i++) {
                                    printf("%d.      %s  |  %s  |  %s  |  %d  |  %s  |  %s\n", i + 1,
                                        books[i].judul, books[i].penulis, books[i].penerbit, books[i].tahunTerbit, books[i].kategori, books[i].status);
                                    }
                                    printf("Click Enter to continue...");
                                    getchar();
                                }
                            break;

                        case 2:
                            if (jumlahBuku == 0) {
                                printf("No book can be borrow.\n");
                            } else {
                                printf("Book ID to borrow: ");
                                scanf("%d", &bukuDipilih);
                                
                                if (bukuDipilih < 1 || bukuDipilih > jumlahBuku) {
                                    printf("[ERROR] Invalid book ID.\n");
                                } else {
                                    if (strcmp(books[bukuDipilih - 1].status, "borrowed") == 0) {
                                        printf("Book is already borrowed.\n");
                                    } else {
                                        strcpy(books[bukuDipilih - 1].status, "borrowed");
                                        printf("Book borrowed successfully.\n");
                                    }
                                }
                            }
                            break;

                        case 3:
                            if (jumlahBuku == 0) {
                                printf("No book can be return.\n");
                            } else {
                                printf("Book ID to return: ");
                                scanf("%d", &bukuDipilih);
                                
                                if (bukuDipilih < 1 || bukuDipilih > jumlahBuku) {
                                    printf("[ERROR] Invalid book ID.\n");
                                } else {
                                    if (strcmp(books[bukuDipilih - 1].status, "available") == 0) {
                                        printf("Book is not borrowed.\n");
                                    } else {
                                        strcpy(books[bukuDipilih - 1].status, "available");
                                        printf("Book returned successfully.\n");
                                    }
                                }
                            }
                            break;    
                        case 0:
                            break;
                        default:
                            printf("[ERROR] Invalid menu choice.\n");
                    }
                } while (pilihanUser != 0);
                break;

            default:
                printf("[ERROR] Invalid menu choice.\n");
        }
    }

    return 0;
}
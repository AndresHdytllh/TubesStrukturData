#ifndef RESEPMAKANAN_H_INCLUDED
#define RESEPMAKANAN_H_INCLUDED
#include "kategori.h"
using namespace std;
#include <iostream>
)
struct ElmRelasi {
    float jumlah;
    ElmBahan* toBahan;
    ElmRelasi* next;
};

struct ElmMakanan {
    string namaMakanan;
    ElmRelasi* firstRelasi;
    ElmMakanan* next;
};

struct ListMakanan {
    ElmMakanan* first;
};

void createListMakanan(ListMakanan &LM);
ElmMakanan* alokasiMakanan(string namaMakanan, int waktuMasak);
ElmRelasi* alokasiRelasi(ElmBahan* bahan, float jumlah);

void insertLastMakanan(ListMakanan &LM, ElmMakanan* M);
void connectBahanKeMakanan(ListMakanan &LM, ListKategori LK, string namaMakanan, string namaBahan, float jumlah);

ElmMakanan* findMakanan(ListMakanan LM, string namaMakanan);
string getNamaKategoriBahan(ListKategori LK, ElmBahan* target);
void printDetailMakanan(ElmMakanan* M, ListKategori LK);
void printAllMakanan(ListMakanan LM, ListKategori LK);

void deleteMakanan(ListMakanan &LM, string namaMakanan);
void deleteBahanLintasMLL(ListMakanan &LM, ListKategori &LK, string namaBahan);

bool isBahanDiKategori(ElmKategori* kat, ElmBahan* targetBahan);
void cariMakananBobotKategoriTerbesar(ListMakanan LM, ListKategori LK, string namaKategori);
x
void init(ListMakanan &LM, ListKategori &LK);
#endif // RESEPMAKANAN_H_INCLUDED

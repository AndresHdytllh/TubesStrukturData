#ifndef RESEPMAKANAN_H_INCLUDED
#define RESEPMAKANAN_H_INCLUDED
#include "kategori.h"
using namespace std;
#include <iostream>

// Node Relation (Jembatan MLL 1 ke ElmBahan milik MLL 2)
struct ElmRelasi {
    float jumlah;         // Pengali dari satuanDasar (Contoh: 1.5)
    ElmBahan* toBahan;    // Menunjuk langsung ke node ElmBahan di ListKategori
    ElmRelasi* next;
};

// Node Parent MLL 1
struct ElmMakanan {
    string namaMakanan;
    int waktuMasak;       // Dalam satuan menit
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
void cariMakananBobotKategoriTerkecil(ListMakanan LM, ListKategori LK, string namaKategori);
void init(ListMakanan &LM, ListKategori &LK);
#endif // RESEPMAKANAN_H_INCLUDED

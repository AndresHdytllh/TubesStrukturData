#ifndef KATEGORI_H_INCLUDED
#define KATEGORI_H_INCLUDED
using namespace std;
#include <iostream>

struct ElmBahan {
    string namaBahan;
    string satuanDasar;
    float nilaiMakro;
    ElmBahan* next;
};

struct ElmKategori {
    string namaKategori;
    ElmBahan* firstBahan;
    ElmKategori* next;
};

struct ListKategori {
    ElmKategori* first;
};

void createListKategori(ListKategori &LK);
ElmKategori* alokasiKategori(string namaKategori);
ElmBahan* alokasiBahan(string namaBahan, string satuanDasar, float nilaiMakro);

void insertLastKategori(ListKategori &LK, ElmKategori* P);
void insertLastBahan(ListKategori &LK, string namaKategori, ElmBahan* B);

ElmKategori* findKategori(ListKategori LK, string namaKategori);
ElmBahan* findBahan(ListKategori LK, string namaBahan);

void printAllKategoriDanBahan(ListKategori LK);
void removeNodeBahanOnly(ListKategori &LK, string namaBahan);
#endif // KATEGORI_H_INCLUDED

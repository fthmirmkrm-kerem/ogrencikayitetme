#include <iostream>
#include <string>
using namespace std;


class Ogrenci {
private:
    string ad;
    string soyad;
    string sinif;

public:

    void bilgileriAl(int ogrNo) {
        cout << ogrNo + 1 << ". öğrencinin adını girin: ";
        cin >> ad;
        cout << ogrNo + 1 << ". öğrencinin soyadını girin: ";
        cin >> soyad;
        cout << ogrNo + 1 << ". öğrencinin sınıfını girin: ";
        cin >> sinif;
    }


    void bilgileriYazdir() {
        cout << "Ad: " << ad << ", Soyad: " << soyad << ", Sınıf: " << sinif << endl;
    }
};

void ogrencileriListele(Ogrenci ogr[], int n) {
    cout << "\n- Kaydedilen Öğrenciler -\n";
    for (int i = 0; i < n; i++) {
        ogr[i].bilgileriYazdir();
    }
}

int main() {
    int ogrenciSayisi;
    cout << "Kaç öğrenci kaydedilecek? ";
    cin >> ogrenciSayisi;

    if (ogrenciSayisi <= 0) {
        cout << "Geçersiz öğrenci sayısı!" << endl;
        return 0;
    }

    Ogrenci ogrenciler[20]; 
    
    for (int i = 0; i < ogrenciSayisi; i++) {
        cout << "\n--- " << i + 1 << ". Öğrenci Bilgileri ---\n";
        ogrenciler[i].bilgileriAl(i);
    }

   
    ogrencileriListele(ogrenciler, ogrenciSayisi);

    return 0;
}

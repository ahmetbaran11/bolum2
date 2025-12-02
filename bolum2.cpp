#include <vector>
#include <iostream>
#include <algorithm>


bool ikiliArama(const std::vector<int>& siraliDizi, int arananDeger) {
    int sol = 0;
    int sag = siraliDizi.size() - 1;

    while (sol <= sag) {
        int orta = sol + (sag - sol) / 2;

        if (siraliDizi[orta] == arananDeger) {
            std::cout << "Deger bulundu! Indis: " << orta << std::endl;
            return true;
        } else if (siraliDizi[orta] < arananDeger) {
            sol = orta + 1;
        } else {
            sag = orta - 1;
        }
    }

    std::cout << "Deger bulunamadi." << std::endl;
    return false;
}

int main() {
    std::cout << "---------------------------------------------------------" << std::endl;
    std::cout << "Bölüm 2: İkili Arama Testi" << std::endl;
    std::cout << "---------------------------------------------------------" << std::endl;

    std::vector<int> testDizisi = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};

    int aranan1 = 23;
    std::cout << "Aranan deger: " << aranan1 << std::endl;
    ikiliArama(testDizisi, aranan1);

    int aranan2 = 100;
    std::cout << "\nAranan deger: " << aranan2 << std::endl;
    ikiliArama(testDizisi, aranan2);

    return 0;
}
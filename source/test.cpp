#include "sayilarlistesi.hpp"

#include <iostream>
#include <stdexcept>
#include <string>

namespace {

const char* varsayilanDosya = "source/sayilar.txt";

void menuyuYazdir() {
    std::cout << "\nSayilar bagli listesi\n";
    std::cout << "1 - Tek sayilari basa al\n";
    std::cout << "2 - Her sayinin basamak dugumlerini ters cevir\n";
    std::cout << "3 - En buyuk sayiyi bul\n";
    std::cout << "4 - Listeyi goster\n";
    std::cout << "0 - Cikis\n";
    std::cout << "Secim: ";
}

void enBuyuguYazdir(const sayilarlistesi& liste) {
    const sayi* enBuyuk = liste.enBuyuk();
    if (enBuyuk == nullptr) {
        std::cout << "Liste bos.\n";
        return;
    }

    std::cout << "En buyuk sayi: " << *enBuyuk << '\n';
}

void demoCalistir(sayilarlistesi& liste) {
    std::cout << "Baslangic listesi: " << liste << '\n';
    enBuyuguYazdir(liste);

    liste.tekleriBasaAl();
    std::cout << "Tek sayilar basa alindi: " << liste << '\n';

    liste.basamaklariTersCevir();
    std::cout << "Basamak dugumleri ters cevrildi: " << liste << '\n';
    enBuyuguYazdir(liste);
}

} // namespace

int main(int argc, char* argv[]) {
    std::string dosyaYolu = varsayilanDosya;
    bool demoModu = false;

    for (int i = 1; i < argc; ++i) {
        const std::string arguman = argv[i];
        if (arguman == "--demo") {
            demoModu = true;
        } else {
            dosyaYolu = arguman;
        }
    }

    try {
        sayilarlistesi liste = sayilarlistesi::dosyadanOku(dosyaYolu);

        if (demoModu) {
            demoCalistir(liste);
            return 0;
        }

        std::cout << "Dosyadan okunan " << liste.uzunluk() << " sayi: " << liste << '\n';

        int secim = -1;
        while (secim != 0) {
            menuyuYazdir();
            if (!(std::cin >> secim)) {
                std::cout << "Gecersiz giris.\n";
                return 1;
            }

            switch (secim) {
            case 1:
                liste.tekleriBasaAl();
                std::cout << "Guncel liste: " << liste << '\n';
                break;
            case 2:
                liste.basamaklariTersCevir();
                std::cout << "Guncel liste: " << liste << '\n';
                break;
            case 3:
                enBuyuguYazdir(liste);
                break;
            case 4:
                std::cout << "Guncel liste: " << liste << '\n';
                break;
            case 0:
                std::cout << "Cikis yapiliyor.\n";
                break;
            default:
                std::cout << "Yanlis secim.\n";
                break;
            }
        }
    } catch (const std::exception& hata) {
        std::cerr << "Hata: " << hata.what() << '\n';
        return 1;
    }

    return 0;
}

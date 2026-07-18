#include "sayi.hpp"

#include <cctype>
#include <ostream>
#include <stdexcept>

sayi::sayi() : head_(nullptr) {}

sayi::sayi(const std::string& metin) : head_(nullptr) {
    if (metin.empty()) {
        throw std::invalid_argument("Sayi metni bos olamaz.");
    }

    for (char karakter : metin) {
        if (!std::isdigit(static_cast<unsigned char>(karakter))) {
            temizle();
            throw std::invalid_argument("Sayi metni yalnizca rakam icermelidir: " + metin);
        }

        basamakEkleSona(karakter - '0');
    }
}

sayi::sayi(const sayi& diger) : head_(nullptr) {
    kopyala(diger);
}

sayi& sayi::operator=(const sayi& diger) {
    if (this != &diger) {
        temizle();
        kopyala(diger);
    }

    return *this;
}

sayi::~sayi() {
    temizle();
}

bool sayi::bosMu() const {
    return head_ == nullptr;
}

void sayi::basamakEkleSona(int deger) {
    if (deger < 0 || deger > 9) {
        throw std::out_of_range("Basamak 0 ile 9 arasinda olmalidir.");
    }

    basamak* yeniBasamak = new basamak(deger);
    if (head_ == nullptr) {
        head_ = yeniBasamak;
        return;
    }

    basamak* iterator = head_;
    while (iterator->sonraki() != nullptr) {
        iterator = iterator->sonraki();
    }
    iterator->sonrakiAta(yeniBasamak);
}

void sayi::tersCevir() {
    basamak* onceki = nullptr;
    basamak* simdiki = head_;

    while (simdiki != nullptr) {
        basamak* sonraki = simdiki->sonraki();
        simdiki->sonrakiAta(onceki);
        onceki = simdiki;
        simdiki = sonraki;
    }

    head_ = onceki;
}

bool sayi::tekMi() const {
    if (head_ == nullptr) {
        return false;
    }

    const basamak* iterator = head_;
    while (iterator->sonraki() != nullptr) {
        iterator = iterator->sonraki();
    }

    return iterator->deger() % 2 == 1;
}

std::string sayi::metin() const {
    if (head_ == nullptr) {
        return "0";
    }

    std::string sonuc;
    for (const basamak* iterator = head_; iterator != nullptr; iterator = iterator->sonraki()) {
        sonuc += static_cast<char>('0' + iterator->deger());
    }

    return sonuc;
}

int sayi::karsilastir(const sayi& diger) const {
    const std::string sol = normalize();
    const std::string sag = diger.normalize();

    if (sol.size() != sag.size()) {
        return sol.size() < sag.size() ? -1 : 1;
    }

    if (sol == sag) {
        return 0;
    }

    return sol < sag ? -1 : 1;
}

void sayi::temizle() {
    while (head_ != nullptr) {
        basamak* silinecek = head_;
        head_ = head_->sonraki();
        delete silinecek;
    }
}

void sayi::kopyala(const sayi& diger) {
    for (const basamak* iterator = diger.head_; iterator != nullptr; iterator = iterator->sonraki()) {
        basamakEkleSona(iterator->deger());
    }
}

std::string sayi::normalize() const {
    const std::string ham = metin();
    const std::size_t ilkRakam = ham.find_first_not_of('0');

    if (ilkRakam == std::string::npos) {
        return "0";
    }

    return ham.substr(ilkRakam);
}

std::ostream& operator<<(std::ostream& os, const sayi& deger) {
    os << deger.metin();
    return os;
}

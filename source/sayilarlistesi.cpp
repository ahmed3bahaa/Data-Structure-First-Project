#include "sayilarlistesi.hpp"

#include <fstream>
#include <ostream>
#include <sstream>
#include <stdexcept>

sayilarlistesi::sayilarlistesi()
    : head_(nullptr), tail_(nullptr), uzunluk_(0) {}

sayilarlistesi::~sayilarlistesi() {
    temizle();
}

sayilarlistesi::sayilarlistesi(sayilarlistesi&& diger) noexcept
    : head_(diger.head_), tail_(diger.tail_), uzunluk_(diger.uzunluk_) {
    diger.head_ = nullptr;
    diger.tail_ = nullptr;
    diger.uzunluk_ = 0;
}

sayilarlistesi& sayilarlistesi::operator=(sayilarlistesi&& diger) noexcept {
    if (this != &diger) {
        temizle();
        head_ = diger.head_;
        tail_ = diger.tail_;
        uzunluk_ = diger.uzunluk_;

        diger.head_ = nullptr;
        diger.tail_ = nullptr;
        diger.uzunluk_ = 0;
    }

    return *this;
}

sayilarlistesi sayilarlistesi::dosyadanOku(const std::string& dosyaYolu) {
    std::ifstream dosya(dosyaYolu);
    if (!dosya.is_open()) {
        throw std::runtime_error("Dosya acilamadi: " + dosyaYolu);
    }

    sayilarlistesi liste;
    std::string token;
    while (dosya >> token) {
        liste.ekle(sayi(token));
    }

    return liste;
}

bool sayilarlistesi::bosMu() const {
    return head_ == nullptr;
}

std::size_t sayilarlistesi::uzunluk() const {
    return uzunluk_;
}

void sayilarlistesi::ekle(const sayi& deger) {
    sonaBagla(new dugum(deger));
    ++uzunluk_;
}

void sayilarlistesi::tekleriBasaAl() {
    dugum* tekHead = nullptr;
    dugum* tekTail = nullptr;
    dugum* ciftHead = nullptr;
    dugum* ciftTail = nullptr;

    auto bagla = [](dugum*& parcaHead, dugum*& parcaTail, dugum* node) {
        node->sonrakiAta(nullptr);
        if (parcaHead == nullptr) {
            parcaHead = node;
            parcaTail = node;
            return;
        }

        parcaTail->sonrakiAta(node);
        parcaTail = node;
    };

    dugum* iterator = head_;
    while (iterator != nullptr) {
        dugum* sonraki = iterator->sonraki();
        if (iterator->deger().tekMi()) {
            bagla(tekHead, tekTail, iterator);
        } else {
            bagla(ciftHead, ciftTail, iterator);
        }
        iterator = sonraki;
    }

    if (tekHead == nullptr) {
        head_ = ciftHead;
        tail_ = ciftTail;
        return;
    }

    head_ = tekHead;
    tekTail->sonrakiAta(ciftHead);
    tail_ = ciftTail == nullptr ? tekTail : ciftTail;
}

void sayilarlistesi::basamaklariTersCevir() {
    for (dugum* iterator = head_; iterator != nullptr; iterator = iterator->sonraki()) {
        iterator->deger().tersCevir();
    }
}

const sayi* sayilarlistesi::enBuyuk() const {
    if (head_ == nullptr) {
        return nullptr;
    }

    const sayi* sonuc = &head_->deger();
    for (const dugum* iterator = head_->sonraki(); iterator != nullptr; iterator = iterator->sonraki()) {
        if (sonuc->karsilastir(iterator->deger()) < 0) {
            sonuc = &iterator->deger();
        }
    }

    return sonuc;
}

std::string sayilarlistesi::metin() const {
    if (head_ == nullptr) {
        return "(bos liste)";
    }

    std::ostringstream sonuc;
    for (const dugum* iterator = head_; iterator != nullptr; iterator = iterator->sonraki()) {
        if (iterator != head_) {
            sonuc << " -> ";
        }
        sonuc << iterator->deger();
    }

    return sonuc.str();
}

void sayilarlistesi::temizle() {
    while (head_ != nullptr) {
        dugum* silinecek = head_;
        head_ = head_->sonraki();
        delete silinecek;
    }

    tail_ = nullptr;
    uzunluk_ = 0;
}

void sayilarlistesi::sonaBagla(dugum* node) {
    node->sonrakiAta(nullptr);
    if (head_ == nullptr) {
        head_ = node;
        tail_ = node;
        return;
    }

    tail_->sonrakiAta(node);
    tail_ = node;
}

std::ostream& operator<<(std::ostream& os, const sayilarlistesi& liste) {
    os << liste.metin();
    return os;
}

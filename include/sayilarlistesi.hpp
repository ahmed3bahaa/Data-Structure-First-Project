#ifndef SAYILARLISTESI_HPP
#define SAYILARLISTESI_HPP

#include "dugum.hpp"

#include <cstddef>
#include <iosfwd>
#include <string>

class sayilarlistesi {
public:
    sayilarlistesi();
    ~sayilarlistesi();

    sayilarlistesi(const sayilarlistesi&) = delete;
    sayilarlistesi& operator=(const sayilarlistesi&) = delete;
    sayilarlistesi(sayilarlistesi&& diger) noexcept;
    sayilarlistesi& operator=(sayilarlistesi&& diger) noexcept;

    static sayilarlistesi dosyadanOku(const std::string& dosyaYolu);

    bool bosMu() const;
    std::size_t uzunluk() const;
    void ekle(const sayi& deger);
    void tekleriBasaAl();
    void basamaklariTersCevir();
    const sayi* enBuyuk() const;
    std::string metin() const;

private:
    dugum* head_;
    dugum* tail_;
    std::size_t uzunluk_;

    void temizle();
    void sonaBagla(dugum* node);
};

std::ostream& operator<<(std::ostream& os, const sayilarlistesi& liste);

#endif

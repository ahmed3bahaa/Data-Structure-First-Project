#ifndef SAYI_HPP
#define SAYI_HPP

#include "basamak.hpp"

#include <iosfwd>
#include <string>

class sayi {
public:
    sayi();
    explicit sayi(const std::string& metin);
    sayi(const sayi& diger);
    sayi& operator=(const sayi& diger);
    ~sayi();

    bool bosMu() const;
    void basamakEkleSona(int deger);
    void tersCevir();
    bool tekMi() const;
    std::string metin() const;
    int karsilastir(const sayi& diger) const;

private:
    basamak* head_;

    void temizle();
    void kopyala(const sayi& diger);
    std::string normalize() const;
};

std::ostream& operator<<(std::ostream& os, const sayi& deger);

#endif

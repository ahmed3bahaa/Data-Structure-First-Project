#include "basamak.hpp"

basamak::basamak(int deger, basamak* sonraki)
    : deger_(deger), sonraki_(sonraki) {}

int basamak::deger() const {
    return deger_;
}

basamak* basamak::sonraki() const {
    return sonraki_;
}

void basamak::sonrakiAta(basamak* yeniSonraki) {
    sonraki_ = yeniSonraki;
}

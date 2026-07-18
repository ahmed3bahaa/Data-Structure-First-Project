#include "dugum.hpp"

dugum::dugum(const sayi& deger, dugum* sonraki)
    : deger_(deger), sonraki_(sonraki) {}

const sayi& dugum::deger() const {
    return deger_;
}

sayi& dugum::deger() {
    return deger_;
}

dugum* dugum::sonraki() const {
    return sonraki_;
}

void dugum::sonrakiAta(dugum* yeniSonraki) {
    sonraki_ = yeniSonraki;
}

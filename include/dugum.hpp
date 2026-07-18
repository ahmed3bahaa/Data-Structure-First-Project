#ifndef DUGUM_HPP
#define DUGUM_HPP

#include "sayi.hpp"

class dugum {
public:
    explicit dugum(const sayi& deger, dugum* sonraki = nullptr);

    const sayi& deger() const;
    sayi& deger();
    dugum* sonraki() const;
    void sonrakiAta(dugum* yeniSonraki);

private:
    sayi deger_;
    dugum* sonraki_;
};

#endif

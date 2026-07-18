#ifndef BASAMAK_HPP
#define BASAMAK_HPP

class basamak {
public:
    explicit basamak(int deger, basamak* sonraki = nullptr);

    int deger() const;
    basamak* sonraki() const;
    void sonrakiAta(basamak* yeniSonraki);

private:
    int deger_;
    basamak* sonraki_;
};

#endif

#include <string>

// W Codewars long ma 64 bity. Na Windowsie do tak duzych liczb potrzeba long long.
#ifdef _WIN32
using Liczba = long long;
#else
using Liczba = long;
#endif

Liczba nextNumb(const Liczba val) {
    const Liczba maksimum = 9876543201LL;
    if (val >= maksimum) return -1;

    Liczba n = val + 1;
    if (n < 3) return 3;

    while (n <= maksimum) {
        // Nieparzyste wielokrotnosci 3 daja reszte 3 z dzielenia przez 6.
        while (n % 6 != 3) n++;

        std::string cyfry = std::to_string(n);
        bool uzyte[10] = {};
        bool powtorka = false;

        for (std::size_t i = 0; i < cyfry.size(); i++) {
            int cyfra = cyfry[i] - '0';
            if (uzyte[cyfra]) {
                // Np. gdy poczatek to 11, pomijamy od razu wszystkie 11...
                Liczba krok = 1;
                for (std::size_t j = i + 1; j < cyfry.size(); j++) {
                    krok *= 10;
                }
                n = (n / krok + 1) * krok;
                powtorka = true;
                break;
            }
            uzyte[cyfra] = true;
        }

        if (!powtorka) return n;
    }
    return -1;
}

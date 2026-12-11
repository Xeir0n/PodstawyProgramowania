#include <cctype>
#include <string>
#include <vector>

std::vector<std::string> capMe(const std::vector<std::string>& strings) {
    std::vector<std::string> wynik = strings;

    for (std::string& imie : wynik) {
        if (imie.empty()) continue;

        imie[0] = std::toupper(static_cast<unsigned char>(imie[0]));
        for (std::size_t i = 1; i < imie.size(); i++) {
            imie[i] = std::tolower(static_cast<unsigned char>(imie[i]));
        }
    }
    return wynik;
}

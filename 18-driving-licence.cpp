#include <array>
#include <cctype>
#include <string>

std::string driver(const std::array<std::string, 5>& data) {
    std::string nazwisko = (data[2] + "99999").substr(0, 5);
    std::string dataUrodzenia = data[3];
    std::size_t kreska = dataUrodzenia.find('-');

    std::string dzien = dataUrodzenia.substr(0, kreska);
    if (dzien.size() == 1) dzien = "0" + dzien;
    std::string skrot = dataUrodzenia.substr(kreska + 1, 3);
    std::string rok = dataUrodzenia.substr(dataUrodzenia.size() - 2);

    for (char& znak : skrot) {
        znak = std::toupper(static_cast<unsigned char>(znak));
    }

    const std::string miesiace[] = {
        "JAN", "FEB", "MAR", "APR", "MAY", "JUN",
        "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"
    };
    int miesiac = 0;
    for (int i = 0; i < 12; i++) {
        if (skrot == miesiace[i]) {
            miesiac = i + 1;
            break;
        }
    }
    if (data[4] == "F") miesiac += 50;

    std::string mm = std::to_string(miesiac);
    if (mm.size() == 1) mm = "0" + mm;

    std::string numer = nazwisko + rok[0] + mm + dzien + rok[1];
    numer += data[0][0];
    numer += data[1].empty() ? '9' : data[1][0];
    numer += "9AA";

    for (char& znak : numer) {
        znak = std::toupper(static_cast<unsigned char>(znak));
    }
    return numer;
}

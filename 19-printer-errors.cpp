#include <string>

class Printer {
public:
    static std::string printerError(const std::string& s) {
        int bledy = 0;
        for (char znak : s) {
            if (znak < 'a' || znak > 'm') {
                bledy++;
            }
        }
        return std::to_string(bledy) + "/" + std::to_string(s.size());
    }
};

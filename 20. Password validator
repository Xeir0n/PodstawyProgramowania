#include <string>

bool password(const std::string& pwd) {
    if (pwd.size() < 8) return false;

    bool mala = false;
    bool duza = false;
    bool cyfra = false;

    for (char znak : pwd) {
        if (znak >= 'a' && znak <= 'z') mala = true;
        if (znak >= 'A' && znak <= 'Z') duza = true;
        if (znak >= '0' && znak <= '9') cyfra = true;
    }
    return mala && duza && cyfra;
}

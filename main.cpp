#include <iostream>

using namespace std;

bool validEmail(string email) {
    bool foundDog = false;
    string firstPart;
    string secondPart;
    char c;
    for (int i = 0; i < email.length(); i++) {
        c = email[i];
        if (c == '@' && !foundDog) {
            foundDog = true;
        }

        else if (!foundDog) {
            if (c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z' || c >= '0' && c <= '9' || c == '.' || c == '-' || c == '!' || c == '#' || c == '$'
                    || c == '%' || c == '&' || c == '\'' || c == '*' || c == '+' || c == '/' || c == '=' || c == '?' || c == '^'
                    || c == '_' || c == '`' || c == '{' || c == '|' || c == '}' || c == '~')
                firstPart += email[i];
            else
                return false;
        }

        else {
            if (c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z' || c >= '0' && c <= '9' || c == '.' || c == '-')
                secondPart += email[i];
            else
                return false;
        }
    }

    if (firstPart.length() < 1 || firstPart.length() > 64)
        return false;
    if (secondPart.length() < 1 || secondPart.length() > 63)
        return false;

    for (int i = 0; i < firstPart.length(); i++) {
        c = firstPart[i];
        if (c == '.' && (i == 0 || i == firstPart.length() - 1 || firstPart[i - 1] == '.' || firstPart[i + 1] == '.'))
            return false;
    }

    for (int i = 0; i < secondPart.length(); i++) {
        c = secondPart[i];
        if (c == '.' && (i == 0 || i == secondPart.length() - 1 || secondPart[i - 1] == '.' || secondPart[i + 1] == '.'))
            return false;
    }

    return true;
}

int main() {
    string email;
    cin >> email;

    cout << (validEmail(email) ? "Yes" : "No") << endl;
}
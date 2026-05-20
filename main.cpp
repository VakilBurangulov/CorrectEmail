#include <iostream>

using namespace std;

bool validPart(string part, string specialCharacters, int minLength, int maxLength) {
    if (part.length() < minLength || part.length() > maxLength)
        return false;

    for (int i = 0; i < part.length(); i++) {
        if (part[i] == '.' && (i == 0 || i == part.length() - 1 || part[i - 1] == '.' || part[i + 1] == '.'))
            return false;
        if (part[i] >= 'A' && part[i] <= 'Z' || part[i] >= 'a' && part[i] <= 'z' || part[i] > '0' && part[i] < '9')
            continue;
        if (specialCharacters.find(part[i]) == -1)
            return false;
    }

    return true;
}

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
            firstPart += email[i];
        }

        else {
            secondPart += email[i];
        }
    }

    return validPart(firstPart, "!#$%&'*+-/=?^_`{|}~.", 1, 64) && validPart(secondPart, "-.", 1, 63);
}

int main() {
    string email;
    cin >> email;

    cout << (validEmail(email) ? "Yes" : "No") << endl;
}
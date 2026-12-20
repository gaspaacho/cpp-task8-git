#include "password.h"
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
//ASJDNAIUSDUIASFBSDHIBFHISDBFUIBDSBFISDUFUISDUFIHSUIHFSJNVJIFBDSIUFUSDHFUDSNFBDSFDSNFSHH SUHFDUISHDFUISDHFHISI USHDFUISDHFUISDH UIHUSIH UIH
bool checkpassword(string password) {
    bool digit = false;
    bool upper = false;
    bool lengh = false;
    bool space = false;
    bool right = false;

    if (password.length() >= 8) {
        lengh = true;
    }

    for (int i = 0; i < password.length(); i++) {
        if (password[i] >= '0' && password[i] <= '9') {
            digit = true;
        }

        if (password[i] >= 'A' && password[i] <= 'Z') {
            upper = true;
        }

        if (password[i] == ' ') {
            space = true;
        }
    }

    if (digit == true && lengh == true && upper == true && space == false) {
        right = true;
    }else {
        cout << "False rules\n";
        if (lengh == false) {
            cout << "lenght <= 8\n";
        }
        if (digit == false) {
            cout << "No digits\n";
        }
        if (upper == false) {
            cout << "No upper\n";
        }
        if (space == true) {
            cout << "Password has spaces\n";
        }
    }
    
    return right;
}

#include <iostream>
#include <string>
#include "password.h"
using namespace std;
//dojgeuqiahaerugfuiasjifujiosdfijidfjiosdijfisddfijsignjnjnwjignnsajgnjiasjgfnsdnfsdjifnjiwEFJIsnfjbsfuiSH
int main() {
    string password;
    cout << "New password: ";
    getline(cin, password);

    if (checkpassword(password) == true) {
        cout << "Right password\n";
    } else {
        cout << "False password\n";
    }


    if (SwitchCheck(password) == true) {
        cout << "Right password\n";
    } else {
        cout << "False password\n";
    }


    if (LastCheck(password) == true) {
        cout << "Right password\n";
    } else {
        cout << "False password\n";
    }
    if (password == ""){
        cout << "no password";
    }

    return 0;
}

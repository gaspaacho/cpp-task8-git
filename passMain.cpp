#include <iostream>
#include <string>
#include "password.h"
using namespace std;
//dddddddduHAUIDHAuhduhauIDHUILAhudihuaHDUIHauidhaFUIBGWBdchbWEGFBYUYHNYTHHTYCTUY6NCTF6NUUJ6M7Y6TCUN7Y6U7UNTU7YTCFUUYU6TUYUTCU6U6TU6UYUUY6U6MNJY76YJ7MNHVEGHNYWOHGGUGUOWIIOIGGUGVQWHQEVGH8OQ3UHG8U3QH8UHH8QHOQQQQQQQQQQ\GGGGGGGGGGGGGGg5W5784W7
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

    return 0;
}

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string fullName = "Tshewang Dorji";

    cout << "Full Name : " << fullName << endl;
    cout << "Total Length : " << fullName.length() << endl;

    string upper = fullName;
    transform(upper.begin(), upper.end(), upper.begin(), ::toupper);
    cout << "Uppercase : " << upper << endl;

    string lower = fullName;
    transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
    cout << "Lowercase : " << lower << endl;

    cout << "Initials : " << fullName[0] << "." 
         << fullName[fullName.find(" ") + 1] << ".\n";

    cout << "First Name Len : " 
         << fullName.substr(0, fullName.find(" ")).length() << endl;

    return 0;
}
